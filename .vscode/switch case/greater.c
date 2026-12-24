#include<stdio.h>
#include<ctype.h>
void main(){
    int a,b;
    printf(" enetr any number a and b;");
    scanf("%d,%d",&a,&b);
    switch(a>b){
        case 1: printf(" a is greater than b");
        case 0: printf(" b is greater than a");
        default: printf(" invalid inout or both are equal");
    
    }
}