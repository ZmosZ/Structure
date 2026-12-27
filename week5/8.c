#include<stdio.h>

int main() {
    float num, sum = 0;
    int count = 0;

    while (1) {
        scanf("%f", &num);

        if (num == 0)
            break;

        sum += num;
        count++;
    }

    if (count > 0)
        printf("%.2f", sum / count);
    else
        printf("0.00");

    return 0;
}