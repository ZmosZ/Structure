#include<stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    while (n > 10) {
        printf("%d\n", n);
        n = n - 3;
    }

    printf("%d", n);

    return 0;
}