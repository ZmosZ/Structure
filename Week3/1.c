
#include<stdio.h>

int main() {

    int a, b, c;

    int min, max;

    scanf("%d %d %d", &a, &b, &c);

    if(a == b && b == c)
    {
        printf("Equal\n");
    }
    else
    {
        min = a;

        max = a;

        if(b < min)
            min = b;

        if(c < min)
            min = c;

        if(b > max)
            max = b;

        if(c > max)
            max = c;

        printf("%d is the lowest\n", min);

        printf("%d is the greatest\n", max);
    }

}
