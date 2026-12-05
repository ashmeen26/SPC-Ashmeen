#include <stdio.h>
int x = 100;   
void demo()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;
    extern int x;
    a++;
    b++;
    c++;
    printf("Auto Variable = %d\n", a);
    printf("Static Variable = %d\n", b);
    printf("Register Variable = %d\n", c);
    printf("Extern Variable = %d\n", x);
}
int main()
{
    printf("First Call:\n");
    demo();
    printf("\nSecond Call:\n");
    demo();
    return 0;
}
