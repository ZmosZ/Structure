#include<stdio.h>
int main(){
    float i=0, j=0;
    scanf("%f",&i);
    scanf("%f",&j);
    float k = ((i*j) * 1.07) / 2;
    printf("%.2f",k);
}