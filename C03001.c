#include <stdio.h>

int main() {
    int q;
    if (scanf("%d", &q) != 1 || q < 0) return 0;

    while (q--){
        long long n;
        if (scanf("%lld", &n) != 1 ) return 0;
        long long sum = 0;
        while ( n != 0 ){
            int digit = n % 10;
            sum += digit;
            n /= 10;
        }
        if ( sum % 10 == 0){
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }
    return 0;
}