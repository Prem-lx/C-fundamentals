#include<stdio.h>
int main(){
int n,i,sum=0;
    printf(" neter any no.");
    scanf("%d",&n);
    for(i=2;i<=n;i+2)
    sum=sum+i;
    printf("the sum =%d",sum);
    return 0;
}