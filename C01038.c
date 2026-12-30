#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n < 10) {
        printf("%d\n", n);
        return 0;
    }

    int chuSoCuoi = n % 10;
    int chuSoDau = n;
    int hangDau = 1;
    while (chuSoDau >= 10) {
        chuSoDau /= 10;
        hangDau *= 10;
    }

    int phanGiua = n % hangDau / 10;
    int ketQua = chuSoCuoi * hangDau + phanGiua * 10 + chuSoDau;
    printf("%d\n", ketQua);
    return 0;
}
