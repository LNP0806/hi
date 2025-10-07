import os

with open('downloaded_file.jpg', 'wb') as f:
    for i in range(4):
        chunk_path = f'chunk_{i}.jpg'
        with open(chunk_path, 'rb') as chunk_file:
            data = chunk_file.read()
            print(f"Writing chunk {i}, size: {len(data)} bytes")
            f.write(data)