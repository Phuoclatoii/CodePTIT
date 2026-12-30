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

bool check (int c){
    int a = 0;
    int b = 1;
    while (b < c){
        int tiepTheo = a + b;
        a = b;
        b = tiepTheo;
    }
    return b == c;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    if (a > b){
    int dao = a;
    a = b;
    b = dao;
}
    for (int i = a; i <= b; ++i){
        int sum = 0;
        int temp = i;
        while (temp != 0){
            int digit = temp % 10;
            sum += digit;
            temp /= 10;            
        }

        if (SNT(i) && check(sum)){
            printf("%d ", i);
        }    
    }
    return 0;
}