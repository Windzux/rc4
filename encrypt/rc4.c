#include "rc4.h"

// Hàm hoán vị
void swap(unsigned char *a, unsigned char *b) {
    unsigned char temp = *a;
    *a = *b;
    *b = temp;
}

// KSA: Khởi tạo S-box dựa trên key
void rc4_init(unsigned char *S, const unsigned char *key, int keylen) {
    for (int i = 0; i < 256; i++) {
        S[i] = i;
    }
    int j = 0;
    for (int i = 0; i < 256; i++) {
        j = (j + S[i] + key[i % keylen]) % 256;
        swap(&S[i], &S[j]);
    }
}

// PRGA: Sinh keystream và XOR với data
void rc4_crypt(unsigned char *S, unsigned char *data, int datalen) {
    int i = 0, j = 0;
    for (int k = 0; k < datalen; k++) {
        i = (i + 1) % 256;
        j = (j + S[i]) % 256;
        swap(&S[i], &S[j]);
        int t = (S[i] + S[j]) % 256;
        data[k] ^= S[t]; // XOR với keystream
    }
}