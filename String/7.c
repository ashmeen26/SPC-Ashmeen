#include <stdio.h>
#include<string.h>
void Check(char str[], char character){
  for(int i=0; str[i] != '\0'; i++){
      if(str[i] == character){
          printf("Character is present");
          return;
      }
  }  
    printf("Character is not present");
}

int main(){
    char str[100];
    fgets(str, 100, stdin);
    char ch;
    scanf("%c", &ch);
    Check(str, ch);
    return 0;
}
