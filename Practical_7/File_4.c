#include<stdio.h>
int main()
{
    int a = 10;
    int b = 12;
    ++a;  /*pre increment*/
    printf("%d\n",a);
    --b;   /*pre decrement*/
    printf("%d\n",b);
    a++;  /*post increment*/
    printf("%d\n",a);
    b--;   /*post decrement*/
    printf("%d",b);
    return 0;
}
