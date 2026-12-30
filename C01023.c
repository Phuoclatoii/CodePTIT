#include <stdio.h>

void solve() {
    int q; scanf("%d\n", &q);
    
    while (q--){
    int max = 0;
    int min = 9;
        long long n; scanf("%lld", &n);
        while ( n!= 0 ) {
            int digit = n % 10;
            if (digit > max) {
                max = digit;
            }
            if (digit < min) {
                min = digit;
            }
            n = n / 10;
        }
        printf("%d %d\n", max, min);
    } 
} 

int main() {
    solve();
    return 0;   
}