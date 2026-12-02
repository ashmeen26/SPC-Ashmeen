#include<stdio.h>
int main()
{
    float marks;
    char grade;
    printf("Enter Marks: ");
    scanf("%f", &marks);

    if (marks >= 90){
        grade = 'A';
    }
    else if(marks >= 80 && marks < 90){
        grade = 'B';
    }
    else if (marks >= 60 && marks < 80){
        grade = 'C';
    }
    else if(marks >= 30 && marks < 60){
        grade = 'D';
    }
    else {
        grade = 'E';
    }
   printf("\n----RESULT----\n");
   printf("GRADE ASSIGNED: %c\n", grade);
   switch(grade){
    case 'A':
          printf("Outstanding performance! Keep it up");
          break;

    case 'B':
          printf("Very Good! Can do better");
          break;

    case 'C':
         printf("Good! Can do better");
         break;
    case 'D':
         printf("Satisfactory! Can do better");
         break;
    case 'E':
         printf("Fail! Do Hardwork");
         break;
   }
   return 0;
}
