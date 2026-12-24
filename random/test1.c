#include <stdio.h>
int main()
{
    int a, b, c;
    printf("enter any number:");
    scanf("%d", &a);
    printf("enter any number:");
    scanf("%d", &b);
    // perfrom addition
    c = a + b;
    printf("the sum is %d\n", c);
    // perform substracion
    c = a - b;
    printf("the subtraction is %d\n", c);
    // perfrom multiplication
    c = a * b;
    printf("the multiplication is %d\n", c);
    // perform division
    c = a / b;
    printf("the division is %d\n", c);
    // modulas oprater
    c = a % b;
    printf("the remender id %d\n", c);
    // calculate the area of geometrical structures
    float base, length, area, radius, height;
    // now cal. the area of tringle
    printf("enter the base of structure:");
    scanf("%f", &base);
    printf("enter the length of the structure:");
    scanf("%f", &length);
    area = 0.5 * (base * length);
    printf("the area of tringle is %f\n", area);

    // calc. the area of circle
    printf("enter the radius");
    scanf("%f", &radius);
    area = 3.14 * radius * radius;
    printf("the area of circle is%f", area);\
    // area of cylinder
    printf("\nenter the height");
    scanf("%f", &height);
    area = 3.14 * radius * radius * height;
    printf("the are of cylinder is %f", area);

    return (0);
}
