#include<stdio.h>

int main() {
    int a, b, c, d;
    int i, min, gcd;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    min = a;

    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;

    for (i = min; i >= 1; i--) {
        if (a % i == 0 && b % i == 0 &&
            c % i == 0 && d % i == 0) {
            gcd = i;
            break;
        }
    }

    printf("%d", gcd);

    return 0;
}