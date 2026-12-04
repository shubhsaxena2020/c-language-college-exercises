#include <stdio.h>
int main()
{
    int l, b, area;
    printf("Enter the length of rectangle:\n");
    scanf("%d", &l);
    printf("Enter the breadth of rectangle:\n");
    scanf("%d", &b);
    area = l * b;
    printf("length = %d\n", l);
    printf("breadth = %d\n", b);
    printf("area = %d\n", area);
    return 0;
}