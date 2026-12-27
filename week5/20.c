#include<stdio.h>

int main() {
    char isbn[11];
    int i, sum = 0;

    scanf("%10s", isbn);

    for (i = 0; i < 10; i++) {
        sum += (isbn[i] - '0') * (10 - i);
    }

    if (sum % 11 == 0)
        printf("valid");
    else
        printf("invalid");

    return 0;
}