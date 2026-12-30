#include <stdio.h>
#include <stdbool.h>


bool KtraSNT(int a) {
    if (a < 2) return false;

    for (int i = 2; i * i <= a; ++i) {
        if (a % i == 0) return false;
    }

    return true;
}

void TSNT(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return ;
    long long dao = 0;
    while (n > 0){
        int chuSo = n % 10;
        dao = dao*10 + chuSo;
        n /= 10;
    }
    int dem[10] = {0};
    int thuTu[10];
    int soLuong = 0;

    while (dao != 0){
        int digit = dao % 10;
        if (KtraSNT(digit)){
            if(dem[digit] == 0) {
                thuTu[soLuong++] = digit;
            }
            ++dem[digit];
        }
        dao /= 10;
    }
    for (int i = 0; i < soLuong; ++i){
        int digit = thuTu[i];
        printf("%d %d\n", digit, dem[digit]);
    }
     
}


int main() {
    TSNT();
    return 0;
}