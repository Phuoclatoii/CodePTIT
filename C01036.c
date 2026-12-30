#include <stdio.h>

int main() {
    int n;
    scanf ("%d", &n);
    long long Nhan = 1;
    do {
    Nhan *= n % 10;
    n /= 10;
    } while (n != 0);
    printf ("%lld", Nhan);
    return 0;
}