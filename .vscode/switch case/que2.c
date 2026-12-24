#include<stdio.h>
void main(){
    float area,l,b,h,r;
    int choice;
    printf("\n enter the \n length \n breath \n height \n radius  in the given order:");
    scanf("%f%f%f%f",&l,&b,&h,&r);
    printf("\n 1 area of rectangle \n 2 area of triagle \n 3 area of circle \n 4 area of cylinder \n 5 exit \n --enter your choice:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1: printf("the area of rec.=%f",area); 
        area=l*b; 
        break;

        case 2: printf("the area of tri.=%f",area);
        area=0.5*l*b;
         break;
         case 3: printf("the area cir.=%f",area);
         area=3.14*r*r;
         break;

         case 4: printf("the area cyl.=%f",area);
         area=3.14*r*r*h;
         break;
        case 5: exit(0);
         default: printf("\n invalid choice....");
    }
}