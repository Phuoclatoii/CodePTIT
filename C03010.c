#include <stdio.h>
#include <stdbool.h>

bool check(int n) {
    long long sum = 0;
    int tam = n;
    do {
        int chuSo = tam % 10;
        int giaiThua = 1;    
    for (int i = 1; i <= chuSo; i++){
        giaiThua *= i;
    }
    sum += giaiThua;
    tam /= 10;
    } while (tam != 0);
    if (n == sum) return 1;
    else return 0;
}

int main() {
    int q; 
    scanf("%d", &q);
    for (int i = 0; i < q; ++ i){
        if(check(i)){
            printf("%d ", i);
        }
    }
    return 0;
}