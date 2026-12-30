#include <stdio.h>
#include <stdbool.h>
bool ktraSNT(int n){
    if ( n < 2 ) return false;
    for ( int i = 2; i*i <= n; ++i){
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int q;
    if(scanf("%d", &q) != 1 || q < 0)
    return 0;

    while (q--){
        int n;
        scanf("%d", &n);
        if (ktraSNT(n)) {
            printf ("YES\n");
        }
        else {
            printf ("NO\n");
        }
    }
    return 0;
}