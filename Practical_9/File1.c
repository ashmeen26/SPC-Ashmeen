#include<stdio.h>
int main()
{
    float u, a, t, v;
    printf("Enter u: ");
    scanf("%f", &u);
    printf("Enter a: ");
    scanf("%f", &a);
    printf("Enter t: ");
    scanf("%f", &t);
    v = u + a * t;
    printf("Final Velocity: %f", v);
    return 0;
}
