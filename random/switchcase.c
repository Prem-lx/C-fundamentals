#include<stdio.h>
#include<stdlib.h>

int main(){
    int a, b, choice;
    printf("enter two numbers:\n");
    scanf("%d %d", &a, &b);
    printf("\n 1.add \n 2.subs \n 3.mult \n 4.div \n 5.exit \n --enter your choice: ");
    scanf("%d", &choice);
    
    switch(choice)
    {
        case 1: printf("the sum is=%d", a+b); break;
        case 2: printf("the diff is=%d", a-b); break;
        case 3: printf("the multi is=%d", a*b); break;
        case 4: printf("the div is=%d", a/b); break;
        case 5: exit(0); 
        default: printf("\n invalid choice...."); 
    }
    return 0;
}
