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
	if (sum % 10 == 0) return 1;
    else return 0;
}

int main(){
    int t;
    scanf("%d", &t);

    while (t--){
        int n;
        scanf("%d", &n);

        int dau = 1;
        for (int i = 1; i < n; i++){
            dau *= 10;
        }

        int cuoi = dau * 10 - 1;
        int dem = 0;

        for (int i = dau; i <= cuoi; i++){
            if (kiemtra(i) && SUM(i)){
                dem++;
            }
        }

        printf("%d\n", dem);
    }
    return 0;
}