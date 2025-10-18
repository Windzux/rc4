#include <stdio.h>
#include <string.h>
#include "rc4.h"

int main() {
    // Khai báo biến (ciphertext hex từ mã hóa)
    char ciphertext_hex[] = "5cd95228b6524bcc8d655834de9936f8968987ce76f9484d1008e0c8ca4a951f8c702e7fa0fe9c916e0d";
    unsigned char key[] = "SecretKey";
    int keylen = strlen((char *)key);
    int datalen = strlen(ciphertext_hex) / 2;
    unsigned char data[100]; // Đủ lớn cho chuỗi
    unsigned char S[256];

    // Chuyển hex thành mảng byte
    for (int i = 0; i < datalen; i++) {
        unsigned int byte;
        sscanf(ciphertext_hex + 2 * i, "%2x", &byte);
        data[i] = (unsigned char)byte;
    }

    // Gọi hàm từ header
    rc4_init(S, key, keylen);
    rc4_crypt(S, data, datalen);

    // In plaintext
    data[datalen] = '\0'; // Kết thúc chuỗi
    printf("Decrypted text: %s\n", data);

    return 0;
}