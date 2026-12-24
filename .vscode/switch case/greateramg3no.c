#include<stdio.h>
void main(){
    int a,b,c;
    printf(" enter any three no.");
    scanf("%d%d%d",&a,&b,&c);
    switch(a==b && b==c){
     case 1: printf("all are equal"); break;
     case 0:
     switch(a>b && a>c){
        case 1: printf("a is greater"); break;
        case 0:
            switch(b>c){
            case 1: printf(" b is greater"); break ;
            case 0: printf(" c is greater"); break ;
        }
     }
     default: printf(" invalid input");
    }
}