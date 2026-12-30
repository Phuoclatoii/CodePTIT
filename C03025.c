#include <stdio.h>

int SNT (int n){
    if (n < 2) return 0;
    for (int i = 2; i*i <= n; ++i){
        if (n % i == 0){
            return 0;
        }
    }
    return 1;
}

int check(int n){
    while (n != 0){
        int digit = n % 10;
        n /= 10;
        if(!SNT(digit)) return 0;
    }
    return 1;
}

int SUM (int n){
    int sum = 0;
    while( n != 0){
        int digit = n % 10;
        sum += digit;
        n /=10;
    }
    return SNT(sum);
}


int main (void) {
    int q;
    scanf("%d", &q);

    while (q--){
        int a, b;
    scanf("%d %d", &a, &b);
    if (a > b){
        int dao = a;
        a = b;
        b = dao;
    }
    int dem = 0;
    for (int i = a; i <= b; ++i){
        if (check(i) && SUM(i) && SNT(i)){
            dem++;
        }
    }
    printf("%d\n", dem);
    }
    return 0;
}