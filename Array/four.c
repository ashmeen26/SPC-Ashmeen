#include<stdio.h>
int main(){
   
    int n;
    printf("Enter no. of elments to store in array :  ");
    scanf("%d", &n);

    int arr1[n];
    int arr2[n];
//input for array 1
    for(int i=0; i<n; i++){
        printf("enter elements %d ", i);
        scanf("%d", &arr1[i]);
    }

    //copy elements from arr1 to arr2
      for(int i=0; i<n ; i++){
          arr2[i] = arr1[i];
      }

    //print elements of array 1
     for(int i=0; i<n; i++){
         printf("array 1 : %d  ", arr1[i]);
     }
    printf("\n");
//print elements of array 2
    for(int i=0; i<n; i++){
        printf("array 2 : %d ", arr2[i]);
    }
    printf("\n");
    return 0;
}
