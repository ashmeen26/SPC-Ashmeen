#include <stdio.h>
int Square(int number){
   int  Sq = number * number;
    return Sq;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int result;
    result = Square(n);
    printf("%d", result);
    return 0;
}
