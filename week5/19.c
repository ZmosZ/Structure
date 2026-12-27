#include<stdio.h>

int main() {
    int n, num, i, j, prime;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &num);

        prime = 1;

        if (num < 2)
            prime = 0;

        for (j = 2; j < num; j++) {
            if (num % j == 0) {
                prime = 0;
                break;
            }
        }

        if (prime == 1)
            printf("y\n");
        else
            printf("n\n");
    }

    return 0;
}