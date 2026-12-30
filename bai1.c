#include <stdio.h>

int fibo(int x){
    if (x == 1 || x == 2){
        return 1;
    }
    return fibo(x - 1) + fibo(x - 2);
}

int main(){
    int n=5;
        printf("Fibo of %d is %d", n, fibo(n));
    return 0;
}