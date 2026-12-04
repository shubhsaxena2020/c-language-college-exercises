#include <stdio.h>
int main() 
{
    int a, b, c = 0;
    printf("Enter two numbers:\n");
    scanf("%d", &a);
    printf("Enter second number:\n");
    scanf("%d", &b);
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    c = a;
    a = b;
    b = c;
    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
}