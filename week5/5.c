#include<stdio.h>

int main() {
    int n, a[20], i = 0, j;

    scanf("%d", &n);

    if (n == 0) {
        printf("0");
        return 0;
    }

    while (n > 0) {
        a[i] = n % 10;
        n = n / 10;
        i++;
    }

    for (j = i - 1; j >= 0; j--) {
        printf("%d", a[j]);

        
        printf(", ");
    }

    return 0;
}