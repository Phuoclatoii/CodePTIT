#include <stdio.h>

int SNT (int n){
    if (n < 2) return 0;
    for (int i = 2; i*i <= n; ++i){
        if (n % i == 0){
            return 0;
        }
    }
    return 1;
}

int SUM(int a){
	int sum = 0;
	while(a != 0){
        sum += a % 10;
        a /= 10;
		
	}
	if (sum % 5 == 0) return 1;
    else return 0;
}

int main(void){
    int n;
    int dem = 0;
    scanf("%d", &n);
    for (int i = 2; i < n; ++i){
        if (SNT(i) && SUM(i)){
            dem++;
            printf("%d ", i);
        }
    }
    printf("\n");
    printf("%d", dem);
    return 0;
}