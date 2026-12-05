#include <stdio.h>
#include <string.h>

void strrev_custom(char str[]) {
    int i, len;
    char temp;
    len = strlen(str);
    for(i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}
int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    strrev_custom(str);
    printf("Reversed String = %s\n", str);
    return 0;
}
