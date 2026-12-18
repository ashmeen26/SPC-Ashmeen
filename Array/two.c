#include<stdio.h>
int main(){
   
    int t;
    int  arr[t];
    printf("Enter number of elements to store in array: ");
    scanf("%d", &t);
        
    for(int i = 0; i < t; i++){
        printf("Element %d ", i);
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < t; i++){
        printf("%d  ", arr[i]);
    }
    printf("Reverse of array");
    for(int i = t-1; i>=0; i--){
        printf("%d  ", arr[i]);
    }

    return 0;
}
