#include <stdio.h>

int main() {
    int i, n;
    printf("\n Enter any no.: ");
    scanf("%d", &n);

    /*for(i = 1; i <= n; i++)(straight order)

    //for(i=n;i>=1;i--)(reverse order)

    //for(i=2;i<=n;i=i+2)(to print even)

    //for(i=1;i<=n;i=i+2)(for add)
    for(i=n;i>=1;i--) // to print square
    {
        printf("%d\n", i*i);
    }*/

    for(i=1;i<=n;i++)
    {
        //if(i%2==0)(even m2)
        if(i%2!=0)//(odd m2)
        {
            printf("%d\n",i);
        }
    }
    return 0;
}
