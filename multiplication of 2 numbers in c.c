#include <stdio.h>
int main()
{
    int a, b, mul = 0;
    printf("Entre first number:\n");
    scanf("%d", &a);
    printf("Entre second number:\n");
    scanf("%d", &b);
    mul = a*b;
    printf("a = %d\n", a);
    printf("a = %d\n", b);
    printf("Product = %d", mul);
    return 0;
}