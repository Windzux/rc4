#ifndef RC4_H
#define RC4_H

// Khai báo hàm khởi tạo S-box (KSA)
void rc4_init(unsigned char *S, const unsigned char *key, int keylen);

// Khai báo hàm mã hóa/giải mã (PRGA)
void rc4_crypt(unsigned char *S, unsigned char *data, int datalen);

#endif // RC4_H