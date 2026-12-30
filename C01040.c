#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    long long total = 0;
    for (int i = 1; i <= n/2; i++){
        if (n % i == 0){
            total += i;
        }
    }
    if (total == n) {
        printf("1");
    }
    else printf("0");
    return 0;
}