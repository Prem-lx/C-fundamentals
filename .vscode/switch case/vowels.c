#include<stdio.h>
#include<ctype.h>
int main(){
    char ch,choice;
    printf("enter any alphabet:");
    scanf("%c",&ch);
    choice=toupper(ch);
    switch(choice)
    {
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U': printf("the given alphabet is vowel");
        break;
        default:printf("the given alphabet is consonant");
    }
    return 0;
}