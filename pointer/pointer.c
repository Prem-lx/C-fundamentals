#include<stdio.h>
int main(){
    // int age=21;
    // int *ptr=&age;
    // int value= *ptr;

    // //address
    // printf("%p",&age);
    // printf("%p",ptr);
    // printf("%p",&ptr);

    // //values
    // printf("%d",*ptr);
    // printf("%d",value);
    // printf("%d",*(&age));

    //-----------------------------------que--------------
    // int *ptr;
    // int x;

    // ptr = &x;
    // *ptr = 0;

    // printf("%d\n",x);
    // printf("%d\n",*ptr);

    // *ptr += 5;
    // printf("%d\n",x);
    // printf("%d\n",*ptr);

    // (*ptr)++;
    // printf("%d\n",x);
    // printf("%d\n",*ptr);

//-----------pointer to pointer------------
    float price=666.00;
    float*ptr=&price;
    float**pptr=&ptr;
    printf("%f",**pptr);

    return 0;
}