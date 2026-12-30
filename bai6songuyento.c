#include <stdio.h>

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; ++i) {
        if (x % i == 0) return 0;
    }
    return 1;
}

int sumDiv5(int x) {
    int sum = 0;
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }
    return sum % 5 == 0;
}

int main() {
    int n;
    scanf("%d", &n);
    
    int dem = 0;
    for (int i = 2; i <= n; ++i) {
        if (isPrime(i) && sumDiv5(i)) {
            if (dem > 0) printf(" ");
            printf ("%d", i);
                dem++;
        }
    }
    printf("\n%d", dem);
    return 0;     
  
}