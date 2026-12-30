#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int a = 0, b = 1;
    while (b < n) {
        int tiepTheo = a + b;
        a = b;
        b = tiepTheo;
    }

    printf("%d\n", b == n);
    return 0;
}