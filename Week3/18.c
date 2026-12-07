#include<stdio.h>
#include<math.h>
int main(){
    float i = 0;
    float j = 0;

    scanf("%f", &i);
    scanf("%f", &j);

    float z = 0;
    z = sqrt((i*i + j*j));

    printf("%f", z);
}