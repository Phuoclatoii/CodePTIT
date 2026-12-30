#include <stdio.h>
#include <stdbool.h>

int giaiThua[10] = {1};

bool check(int n) {
    int sum = 0;
    int tam = n;
    do {
        int chuSo = tam % 10;
        sum += giaiThua[chuSo];
        if (sum > n) return false;
        tam /= 10;
    } while (tam != 0);
    return n == sum;
}

int main() {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) return 0;
    if (a > b){
        long long rev = a;
        a = b;
        b = rev;
    }
    for (int i = 1; i <= 9; ++i){
        giaiThua[i] = giaiThua[i - 1] * i;
    }

    // Tu 8 chu so tro len, tong giai thua luon nho hon so ban dau.
    int gioiHan = 7 * giaiThua[9];
    if (a < 1) a = 1;
    if (b > gioiHan) b = gioiHan;

    bool daIn = false;
    for (long long i = a; i <= b; ++i){
        if (check(i)){
            if (daIn) printf(" ");
            printf("%lld", i);
            daIn = true;
        }
    }
    printf("\n");
    return 0;
}
