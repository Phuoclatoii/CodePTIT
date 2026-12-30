#include <stdio.h>
#include <stdbool.h>

bool SNT (int n){
    if (n < 2) return false;
    for (int i = 2; i*i <= n; ++i){
        if (n % i == 0){
            return false;
        }
    }
    return true;
}

bool check(int n) {
    int b = 0;
    int a = n;
    while (a != 0){
        b = b*10 + a%10;
        a /= 10;
    }
    return b == n;
}

int main() {
    int q;
    scanf("%d", &q);

    while (q--) {
        int a, b;
        scanf("%d %d", &a, &b);
        if (a > b){
            int dao = a;
            a = b;
            b = dao;
        }
        int dem = 0;
        for (int i = a; i <= b; ++i){
            if (SNT(i) && check(i)){
                printf("%d ", i);
                dem++;
                if (dem % 10 == 0){
                    printf("\n");
                }
            }
        }
        if (dem % 10 != 0) printf ("\n");
        if (q > 0) printf ("\n");
    }
    return 0;
}

