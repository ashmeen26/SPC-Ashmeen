#include<stdio.h>
int main(){
    int score[5];
for (int h = 0; h < 5; h++)

{
printf("Enter number: ");
scanf("%d",&score[h]);
}
   for(int i=4; i>=0; i--){  
       printf("%d\n", score[i]);
   }
    return 0;
}
