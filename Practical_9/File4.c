#include<stdio.h>
#include<math.h>
int main()
{ 
    double H, b, p;
    printf("Enter perp and base:  ");
    scanf("%lf%lf", &p, &b);
    H = sqrt(b*b +p*p);
    printf("Square root: %lf", H);
    return 0;
}
