#include <stdio.h>

int SNT(int n){
    if (n < 2) return 0;
    for (int i = 2; i*i <= n; ++i){
        if (n % i == 0) return 0;
    }
    return 1;
}

int euclidGCD (int a, int b){
    while ( b != 0){
        int r = a % b;
        a = b; 
        b = r;
    }
    int sum = 0;
    while (a != 0){
        int digit = a % 10;
        sum += digit;
        a /= 10;
    }
    return SNT(sum);
}

int main(void){
    int q;
    scanf("%d", &q);
    while (q--){
        int a, b;
        scanf("%d %d", &a, &b);
        if (euclidGCD(a, b)){
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }
    return 0;
}