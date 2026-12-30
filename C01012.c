#include <stdio.h>

int main() {
    long long a;
    long long Maxa = 0;
    while (scanf("%lld", &a) == 1){
        if (a > Maxa) {
            Maxa = a;
        }
    }
    printf("%lld\n", Maxa);
    return 0;
    
}