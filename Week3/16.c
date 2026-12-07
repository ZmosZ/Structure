#include<stdio.h>
#include<math.h>

main ()
{
    float x = 0.0;
    scanf("%f",&x);
    printf("%.4f\n", sin((x*3.14) / 180));
    printf("%.4f", cos((x*3.14) / 180));
}