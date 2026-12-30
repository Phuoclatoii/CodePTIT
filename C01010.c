#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int year = n / 365;
    int remaining = n % 365;
    int week = remaining / 7;
    int day = remaining % 7;

    printf("%d %d %d", year, week, day);
    return 0;
}