import socket
import hashlib
import threading

# Cấu hình client
HOST = "127.0.0.1"
PORT = 55441
CLIENT_PORT = 55442
FORMAT = "utf8"
CHUNK_SIZE = 1024  # Giới hạn kích thước mỗi gói tin (chunk nhỏ)

# Tính checksum
def calculate_checksum(data):
    return hashlib.md5(data).hexdigest()

# Hàm nhận gói tin và gửi ACK
def receive_packet(sock, file, chunk_id, seq_num_expected, start_byte, end_byte):
    size_chunk_downloaded = 0
    while (size_chunk_downloaded == (end_byte - start_byte)):
        packet, addr = sock.recvfrom(2048)
        parts = packet.split(b'|', 2)
        if len(parts) < 3:
            continue

        seq_num, checksum, data = parts
        seq_num = int(seq_num.decode(FORMAT))

        # Kiểm tra checksum
        if calculate_checksum(data) == checksum.decode(FORMAT):
            sock.sendto(f"ACK|{seq_num}".encode(FORMAT), addr)
            if data == b"END":
                print(f"Chunk {chunk_id} - Received END packet.")
                break
            if seq_num == seq_num_expected:
                file.write(data)
                print(f"Chunk {chunk_id} - Received and wrote chunk {seq_num}")
                seq_num_expected += 1
                size_chunk_downloaded += len(data)
        else:
            print(f"Chunk {chunk_id} - Checksum mismatch for chunk {seq_num}, requesting retransmission.")

# Hàm để tải từng phần của chunk song song
def download_chunk_part(client, file_name, chunk_id, start_byte, end_byte):
    file_name_with_chunk = f"{file_name}_chunk_{chunk_id}"
    with open(file_name_with_chunk, 'wb') as f:
        seq_num_expected = 0
        receive_packet(client, f, chunk_id, seq_num_expected, start_byte, end_byte)
    print(f"Chunk {chunk_id} downloaded successfully.")

# Khởi động client
def start_client(file_name):
    client = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    client.bind((HOST, CLIENT_PORT))

    # Gửi yêu cầu kết nối
    client.sendto("hello".encode(FORMAT), (HOST, PORT))
    data, addr = client.recvfrom(1024)
    print(f"Server: {data.decode(FORMAT)}")

    # Nhận danh sách file
    file_list = {}
    while True:
        data, addr = client.recvfrom(1024)
        file_name_in_list = data.decode(FORMAT)
        client.sendto(file_name_in_list.encode(FORMAT), addr)
        if file_name_in_list == "end":
            file_list_data, _ = client.recvfrom(1024)
            print("File list received:\n" + file_list_data.decode(FORMAT))
            break

    # Yêu cầu file từ server
    client.sendto(file_name.encode(FORMAT), addr)

    # Tạo 4 thread để tải 4 chunk song song
    threads = []
    for i in range(4):  # Tải 4 phần của file song song
        # Chia file thành các phần nhỏ hơn (phần 1, phần 2, phần 3,...)
        t = threading.Thread(target=download_chunk_part, args=(client, file_name, i, i*CHUNK_SIZE, (i+1)*CHUNK_SIZE))
        threads.append(t)
        t.start()

    # Chờ cho các thread tải xong
    for t in threads:
        t.join()

    # Ghép các chunk lại thành file hoàn chỉnh
    with open(f"downloaded_{file_name}", 'wb') as f:
        for i in range(4):
            with open(f"{file_name}_chunk_{i}", 'rb') as chunk_file:
                f.write(chunk_file.read())
    print(f"File '{file_name}' downloaded and merged successfully.")

if __name__ == "__main__":
    file_name = input("Enter the name of the file to download: ")
    start_client(file_name)
    