#include<stdio.h>

int reverse(int n){
    int digit, rev = 0;
    while(n !=0){
        digit = n % 10;
        rev = rev * 10 + digit;
        n /= 10;
    }
    return rev;
}
int main(){
    int num;
    printf("enter number: ");
    scanf("%d", &num);
    printf("%d", reverse(num));
    return 0;
}
