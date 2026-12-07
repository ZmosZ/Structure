
#include<stdio.h>

int main() {
    
    int x;

    scanf("%d", &x);

    if(x <= 0 || x >= 9999999)
    {
        printf("0 < %d < INT_MAX\n", x);
    }
    else if(x % 2 == 0)
    {
        printf("%d is even\n", x);
    }
    else
    {
        printf("%d is odd\n", x);
    }

}
