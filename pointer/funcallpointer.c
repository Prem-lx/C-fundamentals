#include <stdio.h>
// void sqr(int n);
// void psqr(int *n);
// int main()
// {
//     int n = 66;
//     sqr(n);
//     printf("%d\n",n);
//     psqr(&n);
//     printf("%d\n",n);
//     return 0;
// }
// // call by value 
// void sqr(int n ){
//     n = n*n;
//     printf("%d\n",n);
// }
// // call by reference 
// void psqr(int *n){
//     *n=(*n)*(*n);
//     printf("%d\n",*n);
// }
//-------------------------------que----------------------
// void swap(int a,int b);
// void pswap(int *a,int *b );
// int main(){
//     int a=10;
//     int b=20;
//     printf("call by value\n");

//     printf("before swap\n");
//     printf("%d\n%d\n",a,b);
//     printf("after swap\n");
//     swap(a,b);

//     printf("call by reference\n");

//     printf("after swap\n");
//     pswap(&a,&b);
//      printf("changed value\n");
//     printf("%d\n%d\n",a,b);

//     return 0;
// }
// // call by value
// void swap(int a , int b ){
//     int temp= a;
//     a=b;
//     b=temp;
//     printf("%d\n%d\n",a,b);
// }
// // call by reference
// void pswap(int *a,int *b){
//     int temp = *a;
//     *a=*b;
//     *b=temp;
//     printf("%d\n%d\n",*a,*b);
// }
//------------------------------------------
// when we pass copy of any value then it create another block to store copy therefore the acutal address of value and are diffrent 
// but we done this with call by reference then output we be same of both  
// void printadress(int n );
// int main(){
//     int n = 4;
//     printf("%p\n",&n);
//     printadress(n);
//     return 0;
// }
// void printadress(int n ){
//     printf("%p",&n);
// }
// void calcu(int a,int b ,int *sum,int*prod,int*avg);
// int main(){
//     int a,b;
//     int *sum,*prod,*avg;
//     calcu(a,b,&sum,&prod,&avg);
//     return 0;
// }
// void calcu(int a,int b ,int *sum,int*prod,int*avg){
//     *sum=a+b;
//     *prod=a*b;
//     *avg=(a*b)/2;
// }
// //-----------------------------------

// void max(int a , int b,int *mx);
// int main(){
//     int a=10,b=20;
//     int mx;
//     max(a,b,&mx);
//     printf("%d is max",mx);

//     return 0;
//     }
// void max(int a ,int b ,int *mx){
//     if(a>b)
//         *mx=a;  
//     else
//         *mx=b;
// }








