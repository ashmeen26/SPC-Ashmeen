#include<stdio.h>
int sub(int a, int b){
     int minus = a - b;
    return minus;
}
int main(){
    int subtract = sub(10, 6);
    printf("%d", subtract);
    return 0;
}
