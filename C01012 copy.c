#include <stdio.h>

int main() {
    long long a;
    long long Maxa = 0;
    long long Mina = 0;
    while (scanf("%lld", &a) == 1){
        if (a > Maxa) {
            Maxa = a;
        }
        if (a < Mina) {
            Mina = a;
        }
    }
    printf("%lld\n %lld", Maxa, Mina);
    return 0;
    
}