#include<stdio.h>

int main() {
    int a[7], i, n = 0;
    int cost, income, profit;

    for (i = 0; i < 7; i++) {
        scanf("%d", &a[i]);
        n += a[i];
    }

    if (n <= 100)
        cost = n * 80;
    else if (n <= 250)
        cost = 100 * 80 + (n - 100) * 70;
    else
        cost = 100 * 80 + 150 * 70 + (n - 250) * 60;

    income = n * 100;
    profit = income - cost;

    printf("%d\n", cost);
    printf("%d\n", income);
    printf("%d", profit);

    return 0;
}