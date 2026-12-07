
#include<stdio.h>

int main(){
    int i=0; scanf("%d",&i);
    int j=0; scanf("%d",&j);
    int k=0; scanf("%d",&k);
    char s[10]; scanf("%s",s);

    int a = 0;
    if(i < j && i < k){
        a = i;
    }
    else if(j < i && j < k){
        a = j;
    }
    else{
        a = k;
    }

    int c = 0;
    if(i > j && i > k){
        c = i;
    }
    else if(j > i && j > k){
        c = j;
    }
    else{
        c = k;
    }

    int b = i + j + k - a - c;

    if(s[0] == 'A'){
        printf("%d",a);
    }
    else if(s[0] == 'B'){
        printf("%d",b);
    }
    else{
        printf("%d",c);
    }

    printf(" ");

    if(s[1] == 'A'){
        printf("%d",a);
    }
    else if(s[1] == 'B'){
        printf("%d",b);
    }
    else{
        printf("%d",c);
    }

    printf(" ");

    if(s[2] == 'A'){
        printf("%d",a);
    }
    else if(s[2] == 'B'){
        printf("%d",b);
    }
    else{
        printf("%d",c);
    }

    return 0;
}
