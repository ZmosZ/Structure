#include<stdio.h>

int main() {
    int n, i;
    float speed, time;
    float sum = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%f %f", &speed, &time);

        sum += speed * time / 60;
    }

    printf("%.1f", sum);

    return 0;
}