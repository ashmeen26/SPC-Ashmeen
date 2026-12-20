#include <stdio.h>
#include<string.h>
void Salting(char password[]){
    char salt[] = "123";
    char Newpass[200];

    strcpy(Newpass , password); //we are copying password in newpass

    strcat(Newpass, salt); // we are concatenating first string with second string

    puts(Newpass); //printing a string 
}
int main(){
     char password[100];
    scanf("%s", password);
    Salting(password);
    return 0;
}
