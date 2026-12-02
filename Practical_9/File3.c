#include<stdio.h>
 #include<math.h>
 int main()
 { 
    float a, b, c, T;
    printf("Enter three numbers: ");
    scanf("%f%f%f", &a, &b, &c);
    T = 2 * a + sqrt(b) +9 * c;
    printf(" T = %f", T);
    return 0;
 }
