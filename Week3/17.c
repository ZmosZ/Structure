#include<stdio.h>
int main(){
    int i=0;
    scanf("%d",&i);

    int c1=0;
    int c2=0;
    int c3=0;
    int c4=0;
    int c5=0;
    int c6=0;
    int c7=0;

    c1 = i / 1000; i = i % 1000;
    c2 = i / 500;  i = i % 500;
    c3 = i / 100;  i = i % 100;
    c4 = i / 50;   i = i % 50;
    c5 = i / 20; i = i % 20;
    c6 = i / 10; i = i % 10;
    c7 = i / 1;  i = i % 1;

    printf("%d %d %d %d %d %d %d", c1,c2,c3,c4,c5,c6,c7);
}