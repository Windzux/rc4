# Triển khai thuật toán RC4 bằng C

Kho lưu trữ này chứa hai dự án độc lập cho mã hóa và giải mã RC4.

## Cấu trúc dự án

- `encrypt/`: Dự án mã hóa.
- `decrypt/`: Dự án giải mã.
- File chung: `rc4.h` (header) và `rc4.c` (source) trong mỗi thư mục dự án.

## Hướng dẫn chạy chương trình

1. Cài đặt trình biên dịch gcc:
   - Ubuntu: `sudo apt install gcc`
   - Windows: Cài MinGW hoặc Cygwin.
2. Đối với dự án mã hóa:
   - Di chuyển vào thư mục `encrypt/`: `cd encrypt`
   - Biên dịch: `gcc main_encrypt.c rc4.c -o encrypt`
   - Chạy: `./encrypt` (Windows: `encrypt.exe`)
   - Kết quả: In ra ciphertext dạng hex.
3. Đối với dự án giải mã:
   - Di chuyển vào thư mục `decrypt/`: `cd decrypt`
   - Biên dịch: `gcc main_decrypt.c rc4.c -o decrypt`
   - Chạy: `./decrypt` (Windows: `decrypt.exe`)
   - Kết quả: In ra plaintext đã giải mã.
4. Tùy chỉnh: Sửa khóa hoặc dữ liệu trong file `main_encrypt.c` hoặc `main_decrypt.c`.

## Bộ test vector

Sử dụng các test vector chuẩn RC4 (từ RFC 6229):

1. **Test 1**:

   - Khóa: `0102030405`
   - Plaintext: `0000000000000000` (8 byte số 0)
   - Ciphertext mong đợi: `b2396305f03dc027`
   - Cách kiểm tra: Thay plaintext và key trong `main_encrypt.c`, chạy chương trình.

2. **Test 2**:

   - Khóa: `01020304050607`
   - Plaintext: `00000000000000000000000000000000` (16 byte số 0)
   - Ciphertext mong đợi: `cccda219791e5c426d47`
   - Cách kiểm tra: Tương tự Test 1.

3. **Test giải mã**:
   - Dùng ciphertext từ Test 1 hoặc Test 2, thay vào `main_decrypt.c`, chạy để lấy lại plaintext (chuỗi số 0).

**Lưu ý**: RC4 chỉ nên dùng cho mục đích học tập, không an toàn cho ứng dụng thực tế.
