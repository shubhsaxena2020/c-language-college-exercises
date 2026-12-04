#include <stdio.h>
int main()
{
    int a, b, div = 0;
    printf("Entre first number:\n");
    scanf("%d", &a);
    printf("Entre second number:\n");
    scanf("%d", &b);
    div = a/b;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("Quotient = %d\n", div);
    return 0;
}