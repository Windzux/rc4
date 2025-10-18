#include <stdio.h>
#include <string.h>
#include "rc4.h"

int main() {
    // Khai báo biến
    unsigned char plaintext[] = "Hanoi University of Science and Technology";
    unsigned char key[] = "SecretKey";
    int keylen = strlen((char *)key);
    int datalen = strlen((char *)plaintext);
    unsigned char S[256];

    // Gọi hàm từ header
    rc4_init(S, key, keylen);
    rc4_crypt(S, plaintext, datalen);

    // In kết quả hex
    printf("Ciphertext (hex): ");
    for (int i = 0; i < datalen; i++) {
        printf("%02x", plaintext[i]);
    }
    printf("\n");

    return 0;
}