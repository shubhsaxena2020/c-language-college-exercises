#include <stdio.h>
int main()
{
    int a, b, sub = 0;
    printf("Entre first number:\n");
    scanf("%d", &a);
    printf("Entre second number:\n");
    scanf("%d", &b);
    sub = a-b;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("difference = %d", sub);
    return 0;
}