#include <stdio.h>
 int main()
/*print the different sizes of data types.*/
  {
    //we use %zu because size of return value of type size_t

    printf("\n---------SIZE OF DATA TYPE-----------\n");
    printf(" size of char:        %zu bytes\n", sizeof (char));
    printf(" size of int:         %zu bytes\n", sizeof (int));
    printf("size of short:        %zu bytes\n", sizeof (short));
    printf("size of float:        %zu bytes\n", sizeof(float));
    printf("size of long:         %zu bytes\n", sizeof(long));
    printf("size of long long:    %zu bytes\n", sizeof(long long));
    printf("size of double:       %zu bytes\n", sizeof(double));
    printf("size of long double:  %zu bytes\n", sizeof(long double));
  
    printf("\n---------Sample Arithmatic Operation-----------\n");
   int num_1 = 10;
   int num_2 = 4;
   int sum = num_1 + num_2;
   int multiply = num_1 * num_2;
   float divide = (float)num_1 / num_2;

   printf("Number 1: %d\n", num_1);
   printf("Number 2: %d\n", num_2);
   printf("Sum: %d\n", sum);
   printf("Multiply: %d\n", multiply);
   printf("Divide: %f\n", divide);
   printf("-----------------------\n");

    return 0;
  }
