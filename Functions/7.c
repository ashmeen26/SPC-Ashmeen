#include<stdio.h>
int sumDigits(int n){
    int digit , sum = 0;
    while ( n != 0){
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }
    return sum;
}
int main(){
    printf("sum is : %d", sumDigits(2356));
    return 0;
}
