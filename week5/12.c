#include<stdio.h>

int main() {
    int n;
    float sum = 0, result;

    while (1) {
        scanf("%d", &n);

        if (n == 0)
            break;

        sum += n;
    }

    if (sum <= 100)
        result = sum * 0.255;
    else if (sum <= 500)
        result = sum * 0.754;
    else
        result = sum * 1.532;

    printf("%.2f", result);

    return 0;
}