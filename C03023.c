#include <stdio.h>
int kiemtra(int a){
	int dao=0;
	int b =a;
	while(b>0){
		dao = dao*10+b%10;
		b /=10; 
	}
	if(a==dao){
        return 1;
    }    
	return 0;
}

int check (int n){
    while (n != 0){
        int digit = n % 10;
        n/= 10;
        if (digit == 9) return 0;
    }
    return 1;
}

int main(void){
    int n;
    scanf("%d", &n);
    int dem = 0;
    for (int i = 2; i < n; ++i){
        if (kiemtra(i) && check(i)){
            dem++;
            printf("%d ", i);
        }
    }
    printf("\n");
    printf("%d", dem);
    return 0;
}