#include<stdio.h>
int main(){
    int a, b, c, medium;

    scanf("%d %d %d", &a, &b, &c);

    if ((a >= b && a <= c) || (a <= b && a >= c))
        medium = a;
    else if ((b >= a && b <= c) || (b <= a && b >= c))
        medium = b;
    else
        medium = c;

    printf("%d\n", medium);
}