#include <stdio.h>
#include <stdbool.h>
bool KtraSNT(int a){
    if (a < 2) return 0;
    for (int i = 2; i*i <= a; ++i){
        if (a % i == 0) return 0;
    }
    return 1;
}

void TSNT(){
    int a; scanf("%d", &a);
    while (a--){
    long long n; scanf("%lld", &n);
    for (long long i = 2; i*i <= n; i++){
        while ( n % i == 0 && KtraSNT(i)){
            printf("%lld ", i);
            n = n / i;
        }
    } if ( n > 1) printf("%lld", n);
    putchar('\n');
}
}            
int main() {
	TSNT();
    return 0;
}
