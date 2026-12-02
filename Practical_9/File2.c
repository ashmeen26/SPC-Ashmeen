#include<stdio.h>
int main()
 {
     float u, a, t, s;
     printf(" Enter u: ");
     scanf("%f", &u);
     printf("Enter a: ");
     scanf("%f", &a);
     printf("Enter t: ");
     scanf("%f", &t);
     s = u * t + 0.5 * a * t * t;
     printf("Distance = %f", s);
     return 0;
 }
