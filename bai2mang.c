#include <stdio.h>

int main(void) {
    int n, m;
    int A[100];

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    scanf("%d", &m);

    m %= n;
    for (int i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", A[(i + m) % n]);
    }
    printf("\n");

    return 0;
}