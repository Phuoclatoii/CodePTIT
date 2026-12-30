#include <stdio.h>
int main(){
	int a,b;
	scanf ("%d %d", &a, &b);
    long long total = 0;
    if ( a > b){
        int c = a;
        a = b;
        b = c;
    }
    for (int i = a; i <= b; i++){
        total += i;
    }
    printf("%lld", total);
return 0;
}