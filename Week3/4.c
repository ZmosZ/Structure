
#include<stdio.h>

int main() {
    
    int score,bonus;

    scanf("%d", &score);
    if (score > 5000){
        bonus = 100;
    }else{
        bonus = 10;
    }
    printf("%d\n", bonus);

}
