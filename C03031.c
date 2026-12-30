#include <stdio.h>

int euclidGCD(int a, int b){
    while (b != 0){
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(void){
    int q;
    scanf("%d", &q);
    while (q--){
        int a, b, c, d;
        scanf("%d %d %d %d", &a, &b, &c, &d);
        if(euclidGCD(a,b) == euclidGCD(c,d)){
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }

    }
}