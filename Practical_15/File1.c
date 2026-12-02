#include<stdio.h>
int main()
  {
    char alphabet;
    scanf("%c", &alphabet);
    switch (alphabet) {
        case 'a': case 'i': case 'e': case 'o': case 'u': case 'A': case 'E': case 'I': case 'O': case 'U':
         printf("Vowel: %c", alphabet);
          break;

        default:
         printf("Consonents: %c", alphabet);
          break;
    }
    return 0;
  }
