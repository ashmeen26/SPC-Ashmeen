#include <stdio.h>
int main() {
    int n;
    long long factorial = 1;
    printf("Enter number: ");
    scanf("%d", &n);
    if(n < 0){
        printf("Factorial of negative number doesn't exist");
    }
     else{
          for(int i = 1; i <= n; i++ ){
              factorial = factorial * i;
          }
         printf("Factorial= %lld", factorial);
     }
    return 0;
}
