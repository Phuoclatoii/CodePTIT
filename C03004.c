#include <stdio.h>

long long euclidGCD (int a, int b){
    while (b != 0){
        int r = a%b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int a; int b;
    scanf("%d %d", &a, &b);
    long long GCD = euclidGCD(a,b);
    long long LCM = (long long)a*b / euclidGCD(a,b);
    printf("%lld\n%lld", GCD, LCM);
}