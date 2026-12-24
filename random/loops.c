#include<stdio.h>
// int main(){

//     for(int i=1;i<=5;i++){
//         printf("%d\n",i);
//         }

//     int i=1;
//     while(i<=5){
//         printf("ohhhh yeahhhhhh\n");
//         i++;   
//     }
//     do{
//         printf("teriiiii meeee ki chuttttt laude\n");
//         i++;
//     }while(i<=3);
// } 

int main(){
    int n,i,t;
    printf("enter the table no. : ");
    scanf("%d",&n);
    for(i=10;i>=1;i--){
        t=n*i;
        printf("%d X %d = %d",n,i,t);
    }

// }

// int main(){
//     int n,i;
//     printf("enter numbers : \n");  
//     do{
//         scanf("%d",&n);
//         i++;
//     }while(n%2==0);
// }


//factorial
// int main(){
//     int n,i;
//     int fact =1;
//     printf("enter your no.");
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         fact=fact*i;
//         printf("%d\n",fact);
//     }
// }
