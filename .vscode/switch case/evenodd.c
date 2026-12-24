#include<stdio.h>
void main(){
int num;
printf("\n enter the number");
scanf("%d",&num);
switch(num%2==0)
{ 
    case 1: printf(" the num is even "); break;
    case 0: printf(" the num is odd"); break ;
    default: printf(" invalid input");
     
}

}