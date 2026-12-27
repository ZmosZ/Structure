#include<stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    printf("%d", n % 2 == 0 ? 1 : 0);

    printf("%d", n % 10 % 2 != 0 ? 1 : 0);

    if (n % 2 != 0)
        printf("%d", n % 3 == 0 ? 0 : 1);
    else
        printf("%d", n % 4 == 0 ? 0 : 1);

    if (n % 2 != 0)
        printf("%d", n % 5 == 0 ? 0 : 1);
    else
        printf("%d", n % 6 == 0 ? 0 : 1);

    printf("%d", n > 10 ? 0 : 1);
    printf("%d", n > 100 ? 0 : 1);
    printf("%d", n > 1000 ? 0 : 1);
    printf("%d", n > 10000 ? 0 : 1);

    return 0;
}