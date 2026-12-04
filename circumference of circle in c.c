#include <stdio.h>
int main() 
{
    const float pi = 3.14;
    float r, c = 0.0;
    printf("Enter the radius of the circle: \n");
    scanf("%f", &r);
    c = 2 * pi * r;
    printf("radius of the circle =  %.2f\n", r);
    printf("circumference of the circle = %.2f\n", c);
    return 0;
}