#include<stdio.h>

int main() {
    int a[10], i, j, temp;
    char ch;

    scanf(" %c", &ch);

    if (ch != 'e' && ch != 'o')
        return 0;

    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 9; i++) {
        for (j = i + 1; j < 10; j++) {
            if (a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    for (i = 0; i < 10; i++) {
        if (ch == 'e' && a[i] % 2 == 0)
            printf("%d ", a[i]);

        if (ch == 'o' && a[i] % 2 != 0)
            printf("%d ", a[i]);
    }

    return 0;
}