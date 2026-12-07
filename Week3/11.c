#include<stdio.h>
int main(){
    int cherprang;

    float music, jameji;

    scanf("%d", &cherprang);

    music = cherprang * 0.80;

    jameji = (cherprang + music) / 2;

    printf("Cherprang = %.2f, music = %.2f, jameji = %.2f\n",
        (float)cherprang, music, jameji);
}