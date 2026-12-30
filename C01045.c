#include <stdio.h>

int main() {
    int n; 
    if (scanf("%d", &n) != 1){
    return 0;
    }

    int Chusocuoi = n % 10;
    int Chusodau = n;
    while (Chusodau >= 10){
    Chusodau /= 10;
    }
    printf("%d %d", Chusodau, Chusocuoi);
    return 0;
}