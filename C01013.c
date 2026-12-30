#include <stdio.h>

int main() {
    long long a;
    long long Maxa = 0;
    long long Mina = 10000000000;
    while (scanf("%lld", &a) == 1){
        if (a > Maxa) {
            Maxa = a;
        }
        if (a < Mina) {
            Mina = a;
        }
    }
    printf("%lld %lld", Maxa, Mina);
    return 0;
    
}