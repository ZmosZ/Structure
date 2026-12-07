#include<stdio.h>
int main(){
    char name1[100], name2[100];
    float height1, height2, diff;

    scanf("%s", name1);
    scanf("%f", &height1);
    scanf("%s", name2);
    scanf("%f", &height2);

    diff = height1 - height2;

    if (height1 > height2)
    {
        printf("%s is taller than %s = %.2f\n", name1, name2, diff);
    }
    else
    {
        printf("%s is taller than %s = %.2f\n", name2, name1, diff);
    }
}