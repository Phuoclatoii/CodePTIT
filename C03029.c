#include <stdio.h>

long long check(long long a){
    return a % 2 == 0;
}

int digit(long long a){
    while (a != 0){
        int dig = a % 10;
        a /= 10;
        if (!check(dig)) return 0; 
    }
    return 1;
}

int main(void){
    int q;
    scanf("%d", &q);
    while (q--){
        long long n;
        scanf("%lld", &n);
        if (check(n) && digit(n)){
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }
    return 0;
}