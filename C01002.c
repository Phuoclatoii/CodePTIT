#include <stdio.h>
int main(){
	int n;
	scanf("%d",&n);
    while (n--){
        long long a;
        scanf("%lld\n",&a);
        printf("%.15lf\n",1.0/a);
    }
return 0;
}