#include<stdio.h>
#include<math.h>
double Sqroot(double number); //function declaration

int main(){
    double n = 25.0;
    double Root = Sqroot(n); //function call
    printf("Square root: %.2f", Root);
    return 0;  
}

double Sqroot(double number){
    return sqrt(number);  //function Define
}
