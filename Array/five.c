#include <stdio.h>

int main(void) {
    int arr1[100], n, count;
    int i, j;

   
    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);

   
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr1[i]);
    }

    printf("\nThe unique elements found in the array are: \n");
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {

            //i != j means we dont have to compare box 1 with box 1 
            // arr1[i] == arr1[j] means does another box hold exact same number
            
            if (i != j && arr1[i] == arr1[j]) {
                count++;
            }
        }
        if (count == 0) {
            printf("%d ", arr1[i]);
        }
    }
    printf("\n\n");

    return 0;
}
