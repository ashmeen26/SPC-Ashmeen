#include <stdio.h>
 int main()
 {
 char name[50];
 int age;
 float marks1 , marks2 , marks3;
 float total, percentage;

// take the input from user
 printf("enter your name");
 scanf("%49s", name);

 printf("enter your age");
 scanf ("%d", &age);

 printf("enter marks in subject1 = ");
 scanf("%f" , &marks1);

 printf("enter marks in subject2 = ");
 scanf("%f" , &marks2);

 printf("enter marks in subject3 = ");
 scanf("%f" , &marks3);

 //Calculate total and percentage;
 total = marks1 + marks2 + marks3;
 percentage = total / 3;

 //Display details
printf("\n====================================\n"); printf("            STUDENT DETAILS\n");
printf("\n====================================\n");

printf("name           :%s\n", name);
printf("age            :%d years\n", age);
printf("subject1    :%.2f marks\n", marks1);
 printf("subject2    :%.2f marks\n", marks2);
 printf("subject3    :%.2f marks\n", marks3);
 printf("------------------------\n");
 printf("total marks    :%.2f/300\n", total);
 printf("percentage     :%.2f%%\n", percentage);
 printf("------------------------\n");
 return 0;
 }
