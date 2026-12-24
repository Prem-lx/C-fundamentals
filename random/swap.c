#include <stdio.h>
int main() {
    int a,b,temp;
    prntf("/n enetr any two numbers:");
    scanf("%d""%d", &a, &b);
    prntf("/n before swapping a=%d, B=%d",a,b);
    temp=a;
    a=b;
    b=temp;
    return 0;
}