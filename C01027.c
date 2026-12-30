#include <stdio.h>

int euclidGCD (int a, int b) {
 while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
      }
return a;
}

int main(void){
    int q; 
    if(scanf("%d", &q) != 1 || q<0) return 0;
    while (q--){
    int a, b;
    scanf ("%d %d", &a, &b);
    printf("%d\n", euclidGCD(a,b));
}
return 0;
}
