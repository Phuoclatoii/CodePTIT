#include <stdio.h>
#include <stdbool.h>

#define LIMIT 1414

bool KtraSNT(int a) {
    if (a < 2) return false;

    for (int i = 2; i * i <= a; ++i) {
        if (a % i == 0) return false;
    }

    return true;
}

void TSNT(void) {
    int a;
    if (scanf("%d", &a) != 1 || a < 1) return;

    int soNguyenTo[LIMIT];
    int soLuong = 0;

    for (int i = 2; i <= LIMIT; ++i) {
        if (KtraSNT(i)) {
            soNguyenTo[soLuong++] = i;
        }
    }

    long long sum = 0;

    while (a--) {
        int n;
        if (scanf("%d", &n) != 1) return;

        for (int k = 0; k < soLuong; ++k) {
            int i = soNguyenTo[k];
            if (i * i > n) break;

            while (n % i == 0) {
                n /= i;
                sum += i;
            }
        }

        if (n > 1) {
            sum += n;
        }
    }

    printf("%lld\n", sum);
}

int main(void) {
    TSNT();
    return 0;
}