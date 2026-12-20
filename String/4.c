#include <stdio.h>
int countlength(char arr[]){
    int count = 0;
    for(int i=0; arr[i] != '\0'; i++){
        count++;
    }
    return count-1; //count-1, so that it doesnot read \o which is at the end
}
int main(){
   char name[100];
    fgets(name, 100, stdin);
   printf("Count is : %d", countlength(name));
    return 0;
}
