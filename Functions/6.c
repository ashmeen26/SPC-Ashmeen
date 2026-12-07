#include<stdio.h>
int max_of_three_no(int a, int b, int c){
    if (a>b && a>c){
        return a;
    }
    else if ( b>a && b>c){
        return b;
    }
    else{
        return c;
    }
}
int main(){
    printf(" greatest of three numbers: %d", max_of_three_no(3, 6 ,9));
    return 0;
}
