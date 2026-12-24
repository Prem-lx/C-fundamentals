#include <stdio.h>
int main(){
    int a,b, choice;
    printf("\n 1.addition\n 2.subtraction\n 3.multiplication\n 4.division");
    scanf("%d",&choice);
    printf("\n enter any two numbers: ");
    scanf("%d %d,&a,&b");
    printf("\n enter your choice: ");
    switch (choice)
    {
        case 1: printf("\n sum is=%d",a+b); break;
        case 2: printf("\n the diff is=%d",a-b); break;
        case 3: printf("\n the multi is=%d",a*b); break;
        case 4: printf("\n the div is=%d,a/b"); break;
        case 5: exit(0);
        default: printf("\n invaild choice");

    }
    return 0;
}