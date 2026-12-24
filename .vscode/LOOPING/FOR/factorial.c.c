#include<stdio.h>
int main(){
    int i,n,f=1;
    printf("enter your no.");
    scanf("%d",&n);
    for(i=1;i<n;i++)
    {printf("%d*",i);
    f=f*i;}
    printf("\nfact is=%d",f);
return 0;
}