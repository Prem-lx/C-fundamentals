#include<stdio.h>
#include<stdlib.h>
int main(){
    int *p,n=5,i;
    p=(int *) maloc(n*sizeof (int));
    for(i=0;i<5;i++){
        printf("%d" ,*p+i);
    }
    return 0;
}