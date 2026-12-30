#include <stdio.h>

int main() {
    int q;
    scanf("%d", &q);

    while (q--){
        long long a;
        scanf("%lld", &a);
        long long max = 0;

        for (long long i = 2; i <= a / i; ++i){
            while (a % i == 0){
                max = i;
                a /= i;
            }
        }
        if (a > 1) max = a;
        printf("%lld\n", max);
    }
    return 0;
}
