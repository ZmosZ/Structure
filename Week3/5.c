
#include<stdio.h>

int main() {
    
    int temperature;

    scanf("%d", &temperature);
    if(temperature >=80)
    {
        printf("High\n");
    }else if(temperature>= 50)
    {
        printf("Medium\n");
    }else{
        printf("Low\n");
    }
    

}
