import socket
import hashlib
import os

# Cấu hình server
HOST = "127.0.0.1"
PORT = 55441
FORMAT = "utf8"
CHUNK_SIZE = 1024  # Kích thước mỗi phần của chunk

# Tính checksum
def calculate_checksum(data):
    return hashlib.md5(data).hexdigest()

# Hàm gửi gói tin với cơ chế RDT
def send_packet(sock, addr, data, seq_num):
    checksum = calculate_checksum(data)
    header = f"{seq_num}|{checksum}".encode(FORMAT)
    packet = header + b'|' + data  # Đảm bảo định dạng
    sock.sendto(packet, addr)

# Hàm xử lý client gửi yêu cầu và tải file
def handle_client(sock, addr, file_name):
    # Kiểm tra file tồn tại
    if not os.path.exists(file_name):
        print(f"File '{file_name}' not found.")
        sock.sendto("File not found.".encode(FORMAT), addr)
        return

    seq_num = 0
    with open(file_name, 'rb') as f:
        # Chia file thành 4 phần và gửi từng phần
        chunk_data = f.read(CHUNK_SIZE)  # Đọc 4 phần của file
        while chunk_data:
            send_packet(sock, addr, chunk_data[:CHUNK_SIZE], seq_num)  # Gửi phần đầu tiên
            seq_num += 1
            chunk_data = chunk_data[CHUNK_SIZE:]  # Cắt phần đầu tiên ra và gửi tiếp phần còn lại
            
    # Gửi thông báo kết thúc
    send_packet(sock, addr, b"END", seq_num)

# Khởi tạo server
def start_server():
    server = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)  # UDP
    server.bind((HOST, PORT))
    print(f"Server listening on {HOST}:{PORT}")

    while True:
        # Nhận yêu cầu kết nối từ client
        data, addr = server.recvfrom(1024)
        print(f"Received request from {addr}: {data.decode(FORMAT)}")

        if data.decode(FORMAT) == "hello":
            server.sendto("Server is ready".encode(FORMAT), addr)

        # Nhận danh sách file
        file_list = os.listdir(".")  # Lấy danh sách các file trong thư mục hiện tại
        for file in file_list:
            server.sendto(file.encode(FORMAT), addr)
            server.recvfrom(1024)  # Client gửi ACK để tiếp tục

        # Gửi "end" để kết thúc việc gửi danh sách file
        server.sendto("end".encode(FORMAT), addr)

        # Nhận tên file từ client và xử lý tải file
        file_name, _ = server.recvfrom(1024)
        file_name = file_name.decode(FORMAT)
        print(f"Client requested file: {file_name}")

        # Xử lý tải file
        handle_client(server, addr, file_name)

if __name__ == "__main__":
    start_server()
