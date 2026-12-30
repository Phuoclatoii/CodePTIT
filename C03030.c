#include <stdio.h>
#include <stdbool.h>

bool check(long long n){
    int soPhai = n % 10;
    n /= 10;
    while (n != 0){
        int soTrai = n % 10;
        if (soTrai > soPhai){
            return false;
        }
        soPhai = soTrai;
        n /= 10;
    }
    return true;
}

int main() {
    int q;
    if(scanf("%d", &q) != 1 || q < 0){
        return 0;
    }

    while (q--){
        int n;
        scanf("%d", &n);

        int dau = 1;
        for (int i = 1; i < n; i++){
            dau *= 10;
        }

        int cuoi = dau * 10 - 1;
        for (int i = dau; i <= cuoi; i++){
            if (check(i)){
                printf("%d ", i);
            } 
        }               
        printf("\n");
    }
    return 0;
}