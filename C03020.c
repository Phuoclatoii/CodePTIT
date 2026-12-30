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

int SUM(int a){
	int sum = 0;
	while(a != 0){
        sum += a % 10;
        a /= 10;		
	}
    return sum%10 == 8;   
}

int check(int a){
    while (a != 0){
        int digit = a % 10;
        a /= 10;
        if(digit == 6) return 1;
    }
    return 0;
}

int main(void){
    int a, b;
    scanf("%d %d", &a, &b);
    if (a > b){
        int rev = a;
        a = b;
        b = rev;
    }
    for ( int i = a; i <= b; ++i){
        if (kiemtra(i) && check(i) && SUM(i)) {
            printf("%d ", i);                    
        }
    }
    return 0;    
}
