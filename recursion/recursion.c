#include<stdio.h>

void sum(int n);
int main(){
    int n;
    printf("enter the no. : ");
    scanf("%d",&n);
    sum(n);
    return 0;
}
void sum(int n){
    if(n==1)
        return;  
    else{
        int temp = sum(n-1);
        int sum1= temp+n;
    }    
}