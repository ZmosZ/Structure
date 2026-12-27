#include<stdio.h>

int main()
{
    int n, i, j, k;

    scanf("%d", &n);

    for (i = 1; i <= 2 * n - 1; i++)
    {
        if (i <= n)
            k = i;
        else
            k = 2 * n - i;

        for (j = 1; j <= n + k - 1; j++)
        {
            if (j == n - k + 1 || j == n + k - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
