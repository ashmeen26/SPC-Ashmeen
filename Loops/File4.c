#include <stdio.h>
int main() {
 int n, count = 0;
    printf("Enter number: ");
    scanf("%d", &n);
    
    while(n != 0){
        n = n/10;
        count = count + 1;
    }
    printf("No of digits= %d\n", count);
    return 0;
}
