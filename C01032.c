#include <stdio.h>
int main(void) {
    int tests;
    if (scanf("%d", &tests) != 1) {
        return 0;
    }

    for (int test = 0; test < tests; test++) {
        int n;
        if (scanf("%d", &n) != 1) {
            return 0;
        }

        long long product = 1;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                product *= i;
                do {
                    n /= i;
                } while (n % i == 0);
            }
        }

        if (n > 1) {
            product *= n;
        }
        printf("%lld\n", product);
    }

    return 0;
}
