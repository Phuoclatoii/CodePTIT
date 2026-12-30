#include <stdio.h>

int SUM (int n){
    int sum = 0;
    while( n != 0){
        int digit = n % 10;
        sum += digit;
        n /=10;
    }
    return sum;
}

int main(void) {
    int a, b;
    scanf ("%d %d", &a, &b);
    if (SUM(a) < SUM(b) || SUM(a) == SUM(b)){
        printf("%d %d", a, b);
    }
    else {
        printf("%d %d", b, a);
    }
    return 0;
}