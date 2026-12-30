#include <stdio.h>

int main() {
    int n;
    scanf ("%d", &n);
    long long sum = 0;
    long long giaiThua = 1;
    for (int i = 1; i <= n; i++){
        giaiThua *= i;
        sum += giaiThua;
    }
    printf ("%lld", sum);
    return 0;
}