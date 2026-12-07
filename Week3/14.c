#include<stdio.h>
int main(){
    float r, area;

    const float PI = 3.14159;

    scanf("%f", &r);

    area = PI * r * r;

    if (area <= 300)
    {
        printf("%f small\n", area);
    }
    else
    {
        printf("%f large\n", area);
    }
}