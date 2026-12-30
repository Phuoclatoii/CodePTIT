#include <stdio.h>

long long euclidGCD (long long a, long long b) {
 while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
      }
return a;
}

int main(){
    int q; scanf("%d", &q);
    while (q--){
        long long a; long long b;
        scanf("%lld %lld", &a, &b);
        long long GCD = euclidGCD(a,b);
        long long LCD = (a*b)/euclidGCD(a,b);
        printf("%lld %lld\n", LCD, GCD);
    }
    return 0;
}