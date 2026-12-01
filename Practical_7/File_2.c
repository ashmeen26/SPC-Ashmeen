#include<stdio.h>
int main()
{
    int a, b, c, d, e, f;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
    c = a == b;
    d = a >= b;
    e = a <= b;
    f = a != b;
    printf("a:%d\n", a);
    printf("b: %d\n", b);
    printf("c: %d\n", c);
    printf("d: %d\n", d);
    printf("e: %d\n", e);
    printf("f: %d\n", f);
return 0;
}
