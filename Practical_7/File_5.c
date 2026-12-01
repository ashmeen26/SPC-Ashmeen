#include<stdio.h>
int main()
{
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
   int c;
   c = a & b;
   printf("Bitwise and: %d\n", c);
   int d; 
   d = a | b;
   printf("Bitwise or: %d\n", d);
   int e;
   e = a ^ b;
   printf("Bitwise xor: %d\n", e);
   return 0;
}
