#include <stdio.h>
#include <math.h>
#include <stdbool.h>

bool isCHINHPHUONG(long long n) {
    long long k = (long long)(sqrt((double)n) + 0.5);
    return k * k == n;
}

int main(void) {
    int q;
    scanf("%d", &q);

    while (q--) {
        long long n;
        scanf("%lld", &n);

        if (isCHINHPHUONG(n)) {
            puts("YES");
        } else {
            puts("NO");
        }
    }

    return 0;
}
