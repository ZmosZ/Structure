#include<stdio.h>

int main() {
    int n, i, j;
    int start;

    scanf("%d", &n);

    start = n % 2 == 0 ? 2 : 1;

    for (i = start; i <= n; i += 2) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    for (i = n - 2; i >= start; i -= 2) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}