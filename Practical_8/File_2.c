#include<stdio.h>
int main()
{
  int a, b, c, Max;
  printf("Enter numbers: ");
  scanf("%d %d %d", &a, &b, &c);
  Max = (a > b) ? ((a > c) ? a : c) : ((b > c)? b : c);
  printf("Maxium: %d\n", Max);
  return 0;
}

