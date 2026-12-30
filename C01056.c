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
        long long n;
        if (scanf("%lld", &n) != 1){
            return 0;
        }
        if (check(n)){
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}
