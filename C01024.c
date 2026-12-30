#include <stdio.h>

int main(void) {
    int q;
    if (scanf("%d", &q) != 1 || q < 0) {
        return 0;
    }

    while (q--) {
        long long n;
        if (scanf("%lld", &n) != 1) {
            return 0;
        }

        int Socuoi = n % 10;
        while (n >= 10 || n <= -10) {
            n /= 10;
        }
        int Sodau = n;

        if (Sodau == Socuoi) {
            puts("YES");
        } else {
            puts("NO");
        }
    }
    return 0;
}
