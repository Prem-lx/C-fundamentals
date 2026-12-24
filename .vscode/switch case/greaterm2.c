#include<stdio.h>
void main(){
    int a,b;
    printf(" enter any two num:");
    scanf("%d%d",&a,&b);
    switch(a==b){
        case 1: printf(" both are equal"); break;
        case 0: 
            switch(a>b){
                case 1: printf(" a is greater than b:");
                break ; 
                case 0: printf(" b is greater then a:");
                break; 
                
            }
    } 

}