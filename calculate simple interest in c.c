#include <stdio.h>
int main() 
{
    float P, r, t, si;
    printf("Enter the amount:\n");
    scanf("%f", &P);
    printf("Enter the rate of interest:\n");
    scanf("%f", &r);
    printf("Enter the time duration:\n");
    scanf("%f", &t);
    si = (P * r * t) / 100;
    printf("Principal amount = %f\n", P);
    printf("Rate of interest = %f\n", r);
    printf("Time duration = %f\n", t);
    printf("Simple Interest = %f", si);
    return 0;
}