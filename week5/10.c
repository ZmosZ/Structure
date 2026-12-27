#include<stdio.h>

int main() {
    int a, b, c, d;
    int max, lcm;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    max = a;

    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;

    lcm = max;

    while (lcm % a != 0 || lcm % b != 0 ||
           lcm % c != 0 || lcm % d != 0) {
        lcm++;
    }

    printf("%d", lcm);

    return 0;
}