#include<stdio.h>
int main(){
    int i = 0;
    int j = 0;
    scanf("%d", &i);
    scanf("%d", &j);

    int k = 0;
    k = j / i;

    if (j % i == 0)
    {
        printf("%d", k);
    }else{
        k = k+1;
        printf("%d",k);
    }
}