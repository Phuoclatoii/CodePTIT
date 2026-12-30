#include <stdio.h>

int main() {
    int n;
    scanf ("%d", &n);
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
    if (n == sum) printf ("1");
    else printf ("0");
    return 0;
}