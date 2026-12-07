#include<stdio.h>
int main(){
    int number, result;

    scanf("%d", &number);

    if (number >= 50)
        result = number * number;
    else
        result = number * 3;

    printf("%d\n", result);
}