#include<stdio.h>

int main() {
    int n, i, j;
    int max = -1;
    int prime;

    while (1) {
        scanf("%d", &n);

        if (n == 0)
            break;

        prime = 1;

        if (n < 2)
            prime = 0;

        for (j = 2; j < n; j++) {
            if (n % j == 0) {
                prime = 0;
                break;
            }
        }

        if (prime == 1 && n > max)
            max = n;
    }

    printf("%d", max);

    return 0;
}