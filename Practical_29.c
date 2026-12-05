#include <stdio.h>

struct Employee {
    int empId;
    char name[50];
    float salary;
    char department[30];
};

int main() {
    struct Employee emp[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("Enter Employee ID, Name, Salary and Department:\n");
        scanf("%d %s %f %s",
              &emp[i].empId,
              emp[i].name,
              &emp[i].salary,
              emp[i].department);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID         : %d\n", emp[i].empId);
        printf("Name       : %s\n", emp[i].name);
        printf("Salary     : %.2f\n", emp[i].salary);
        printf("Department : %s\n", emp[i].department);
    }

    return 0;
}
