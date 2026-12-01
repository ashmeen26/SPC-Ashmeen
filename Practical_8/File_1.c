#include<stdio.h>
int main()
{ 
   int num_1 = 23;
   float num_2 = 97.2;
   char ch = 'A';
   float Num_1 = (float)num_1;
   int character = (int)ch;
   char Num_2 = (char)num_2;
   printf("\n----TYPE CASTING----\n");
   printf("%.2f\n", Num_1);
   printf("%d\n", character);
   printf("%c\n", Num_2);
   return 0;
}
