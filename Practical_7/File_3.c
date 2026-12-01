#include<stdio.h>
int main()
{
    int issunday = 1;
    int issnowing = 1;
    int c, d, e;
    c = issunday && issnowing;
    d = issunday || issnowing;
    e = !issunday && !issnowing;
    printf("%d\n", c);
    printf("%d\n", d);
    printf("%d\n", e);
    return 0;
}
