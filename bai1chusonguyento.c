#include <stdio.h>
#include <stdbool.h>

bool ktraSNT(int n){
    if ( n < 2 )return false;
    for (int i = 2; i*i <= n; ++i){
        if (n % i == 0) return false;
    }return true;
}

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;
    long long hangDau = 1;
    while (n / hangDau >= 10){
        hangDau *= 10;
    }

    long long hang = hangDau;
    while (hang != 0 ){
        int Chuso = n / hang % 10;
        int count = 0;
        if(ktraSNT(Chuso)) {
            long long tam = hangDau;
            bool daGap = false;
            while (tam != 0 ){
                int Trungso = n / tam % 10;
                if (Trungso == Chuso){
                    count ++;
                    if (tam > hang) daGap = true;
                }
                tam /= 10;
            }
            if (!daGap){
                printf("%d %d\n", Chuso, count);
            }
        }
        hang /= 10;
    }
    return 0;
}
