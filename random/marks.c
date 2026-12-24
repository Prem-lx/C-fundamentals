#include<stdio.h>
int main(){
    int m;
    printf("enter yoour marks : ");
    scanf("%d",&m);
    if(m<33)
        printf("failed");
    else if (m>=33 && m<55)
        printf(" grade is B");
    else if (m>=55 && m<75)  
        printf("grade is b+");
    else if(m<=75 && m<=85)
        printf("grade is A");
    else if(m<85 && m<=100)
        printf("grade is A++");
    else
        printf("invailed marks suck my di*K mf*");
    return 0;
}