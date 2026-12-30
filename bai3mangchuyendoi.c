#include <stdio.h>

int main(void) {
    int m, n;
    int A[50][50];
    int a, b;

    scanf("%d %d", &m, &n);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    scanf("%d %d", &a, &b);
    a--;
    b--;

    for (int j = 0; j < n; j++) {
        int tam = A[a][j];
        A[a][j] = A[b][j];
        A[b][j] = tam;
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            printf("%d", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}