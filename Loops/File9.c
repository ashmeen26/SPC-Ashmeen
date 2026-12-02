#include <stdio.h>
int main() {
    int n, i, count = 0;
  
    printf("Enter number: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i++){
        if(n % i == 0){
            count = count + 1;
        }
    }
    if(count == 1){
        printf("Yes it is a prime number");
    }
    else{
        printf("Not a prime number");
    }
    
    return 0;
}
