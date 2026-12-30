#include <stdio.h>
int kiemtra(int a){
	int dao=0;
	int b =a;
	while(b>0){
		dao = dao*10+b%10;
		b /=10; 
	}
	if(a==dao) return 1;
	else return 0;
}

int main(void){
    int a, b;
    scanf("%d %d", &a, &b);

    if((kiemtra(a) && !kiemtra(b)) || (!kiemtra(a) && kiemtra(b))){
        printf("YES");
    }
    else {
        printf("NO");
    }
    return 0;
}