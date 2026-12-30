#include <stdio.h>
#include <stdbool.h>

int euclidGCD (int a, int b){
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

    for (int i = a; i <= b; ++i){
        for (int j = i+1; j <= b; ++j){
            if (euclidGCD(i,j) == 1 ){
                printf("(%d,%d)\n", i, j);
            }
        }
    }
    return 0;
}