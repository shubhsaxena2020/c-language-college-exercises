#include <stdio.h>
int main() 
{
    float c, fe = 0.0;
    printf("Enter temperature in Celsius:\n");
    scanf("%f", &c);
    fe = (c * 1.8) + 32.0;
    printf("Temperature in Celsius = %.2f\n", c);
    printf("Temperature in Fahrenheit = %.2f\n", fe);
    return 0;
}