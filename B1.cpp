#include <stdio.h>

int main() {
    // short: kieu so nguyen ngan (thuong 2 byte), dung khi khong can luu gia tri lon
    short a = -100;

    // int: kieu so nguyen thong thuong (thuong 4 byte), duoc su dung pho bien nhat
    int b = 1000;

    // long: kieu so nguyen dai hon int (thuong 4 hoac 8 byte tuy he thong)
    long c = 100000L;

    // long long: kieu so nguyen rat lon (thuong 8 byte), dung khi can luu gia tri rat lon
    long long d = 10000000000LL;

    // unsigned short: kieu so nguyen ngan khong dau (chi luu so duong)
    unsigned short ua = 500;

    // unsigned int: kieu so nguyen khong dau (chi luu so duong, pham vi lon hon)
    unsigned int ub = 4000U;

    // unsigned long: kieu so nguyen dai khong dau (chi luu so duong, pham vi rat lon)
    unsigned long uc = 400000UL;

    // unsigned long long: kieu so nguyen rat lon khong dau (chi luu so duong rat lon)
    unsigned long long ud = 40000000000ULL;

    // char: kieu ky tu (1 byte), dung de luu mot ky tu trong bang ma ASCII
    char ch = 'A';

    // In gia tri cac bien ra man hinh
    printf("short a = %hd\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short ua = %hu\n", ua);
    printf("unsigned int ub = %u\n", ub);
    printf("unsigned long uc = %lu\n", uc);
    printf("unsigned long long ud = %llu\n", ud);
    printf("char ch = %c\n", ch);

    return 0;
