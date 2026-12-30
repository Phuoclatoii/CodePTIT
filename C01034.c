#include <stdio.h>
#include <stdbool.h>
#include <math.h>
bool chinhPhuong (int n){
    int k = sqrt(n);
    if (k*k == n) return true;
    else return false;
}

int main() {
    int n;
    int m;
    scanf("%d %d", &m, &n);
    if (m > n){
        int a = m;
        m = n;
        n = a;
    }

    int dau = (int)sqrt(m);
if (dau * dau < m) {
    dau++;
}
int cuoi = (int)sqrt(n);

int count = 0;
if (dau <= cuoi) {
    count = cuoi - dau + 1;
}
printf("%d\n", count);

for (int i = dau; i <= cuoi; i++) {
    printf("%d\n", i * i);
}

return 0;
}