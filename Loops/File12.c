#include<stdio.h>
int main()
{
    int rows;
    scanf("%d", &rows);
    for(int i=rows; i>=1; i--){         //just change outer loops statement
        for(int j = 1; j<= i; j++){
            printf("%2d", j);
        }
        printf("\n");
    }
    return 0;
}
