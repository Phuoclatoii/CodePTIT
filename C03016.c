#include <stdio.h>
#include <stdbool.h>

bool check (long long c){
    long long a = 0;
    long long b = 1;
    while (b < c){
        long long tiepTheo = a + b;
        a = b;
        b = tiepTheo;
    }
    return b == c;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    
    while (n--){
        long long c;
        scanf("%lld", &c);
        if(check(c)) printf("YES\n");
        else printf("NO\n");
    }
return 0;
    
}