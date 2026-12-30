#include <stdio.h>

int main() {
    int q;
    if (scanf("%d", &q) != 1 || q < 0){
        return 0;
    }
    while (q--){
        int n;
    if (scanf("%d", &n) != 1){
        return 0;
    }
    int chan = 0;
    int le = 0;
    
    while ( n != 0 ){
        int digit = n % 10;
        if (digit % 2 == 0){
            chan++;
        }
        else {
            le++;
        }
        n /= 10; 
    }
    printf ("%d %d\n", le, chan);     

    }
    return 0;
}