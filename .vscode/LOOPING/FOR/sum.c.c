#include <stdio.h>

int main() {
    int i,n,j,k,sum=0,esum=0,osum=0;
    printf("enter any no.");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    sum=sum+i;
    printf(" sum is =%d\n",sum);
    
    for(j=2;j<=n;j=j+2)
    esum=esum+j;
    printf(" even sum =%d\n",esum);
    
    
    for(k=1;k<=n;k=k+2)
    osum=osum+k;
    printf("the osum=%d\n",osum);

    return 0;
}