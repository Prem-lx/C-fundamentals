#include<stdio.h>
#include<ctype.h>
void main(){
    char ch,choice;
    printf(" enter any alphabet:");
    scanf("%c",&ch);
    choice=toupper(ch);
    switch(choice=='A' || choice=='E' || choice=='I' || choice=='O' || choice=='U')
    {
        case 1: printf(" the given alphabet is vowel:"); break;
        case 0: printf("the given alphabet is not vowwel :"); break;
        default: printf(" invalid input:");
    }
}