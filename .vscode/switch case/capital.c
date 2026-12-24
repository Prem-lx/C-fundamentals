#include<stdio.h>
#include<ctype.h>
void main(){
    char ch;
    printf("\n enter the alphabet:");
    scanf("%c",&ch);
    switch(ch>='A'&& ch<='Z')
    {
        case 1: printf(" the entered alphabet is capital:"); break;
        case 0: printf(" hte entered alphabet is not capital:"); break;
        default: printf(" invaild input");

    }
    
}