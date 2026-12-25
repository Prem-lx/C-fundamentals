#include<stdio.h>
int main(){
    //int price[3];
    // printf("enter 1st no. :");
    // scanf("%d",&price[0]);
    // printf("enter 2st no. :");
    // scanf("%d",&price[1]);
    // printf("enter 3st no. :");
    // scanf("%d",&price[2]);
    // printf("first %d\n second%d\n third%d",price[0],price[1],price[2]);
    int n;
    printf("Enter the number of metals: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid number of metals");
        return 0;
    }
    int price[n];
    for (int i = 0; i < n; i++) {
        printf("Enter metal price: ");
        scanf("%d", &price[i]);
    }
    printf("\nMetal prices are: --\n");
    for (int i = 0; i < n; i++) {
        printf("%d\n", price[i]);
    }
    return 0;
}
