#include<stdio.h>
int main()
{
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
    int sum = a + b;
    int sub = a - b;
    int mul = a * b;
    int divide  = a / b;
    int remainder = a % b;
    printf("\n-----ARITHMETIC OPERATION------\n");
    printf("a: %d\n", a);
    printf("b: %d\n", b);
    printf("Sum: %d\n", sum);
    printf("Subtract: %d\n", sub);
    printf("Multiply: %d\n", mul);
    printf("Divide: %d\n", divide);
    printf("Remainder: %d\n", remainder);
    return 0;
}
