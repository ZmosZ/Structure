#include<stdio.h>
int main(){
    int choice;
    float money = 5000.50, amount;

    scanf("%d", &choice);
    scanf("%f", &amount);

    if (choice == 1){
        money = money + amount;
    } else if (choice == 2) {
        money = money - amount;
    }

    printf("%.1f\n", money);
}