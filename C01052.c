#include <stdio.h>

int main() {
    int q;
    if (scanf("%d", &q) != 1 || q < 0){
        return 0;
    }

    while (q--){
        int n;
        if (scanf("%d", &n) != 1){
            return 0;
        }

        int count = 0;
        for (int i = 1; i*i <= n; ++ i){
            if ( n % i == 0){
                int j = n/i;
                if ( i % 2 == 0){
                    count ++;
                }
                if (j != i && j % 2 == 0){
                    count ++;
                }
            }
        }
        printf ("%d\n", count);
    }
    return 0;
}