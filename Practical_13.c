#include <stdio.h>
int main() {
    int num, temp, digitCount = 0, reverse = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp != 0) {
        rem = temp % 10;
        digitCount++;
        reverse = reverse * 10 + rem;
        temp = temp / 10;
    }
    printf("Number of digits = %d\n", digitCount);
    printf("Reverse of number = %d\n", reverse);
    return 0;
}
