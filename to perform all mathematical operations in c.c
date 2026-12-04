#include <stdio.h>
int main() 
{
    int a = 10, b = 5, res = 0;
    // Addition
    res = a + b;
    printf("a + b = %d\n", res);
    // Subtraction
    res = a - b;
    printf("a - b = %d\n", res);
    // Multiplication
    res = a * b;
    printf("a * b = %d\n", res);
    // Division
    res = a / b;
    printf("a / b = %d\n", res);
    // Modulus
    res = a % b;
    printf("a %% b = %d\n", res);
    return 0;
}