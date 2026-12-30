#include <stdio.h>
int main() {
    int q; scanf("%d\n", &q);
    while (q--){
        long long n; scanf("%lld", &n);
        long long sum = 0;
        while ( n != 0 ){ 
            sum +=  n%10;
            n = n / 10;
        }
        printf("%lld\n", sum);
    }        
 return 0;
}