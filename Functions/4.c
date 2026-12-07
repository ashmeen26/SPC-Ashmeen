#include<stdio.h>
int areaSq(int side){
    return side * side;
}
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    printf("Area : %d ", areaSq(n));
    return 0;
}
