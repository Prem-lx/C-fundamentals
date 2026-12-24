# include<stdio.h>
# include<ctype.h>
void main(){
    char ch;
    printf("\n enter the alphabet:");
    scanf("%c",&ch);
    switch(isupper(ch))
    {
        case 1: printf(" the entered alphabets is capital : "); break;
        case 0: printf(" the entered alphabet is not capital :"); break;
        default: printf(" it is an invalid input ");
    }
}