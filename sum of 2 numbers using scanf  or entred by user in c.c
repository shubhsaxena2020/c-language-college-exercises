#include <stdio.h>
int main()
{
    int a, b, sum = 0;
    printf("Enter first number:\n");
    scanf("%d", &a);
    printf("Enter second number:\n");
    scanf("%d", &b);
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    sum = a+b;
    printf("Sum = %d\n ", sum);
    return 0;
}