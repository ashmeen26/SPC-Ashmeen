#include<stdio.h>
int main(){
   
    int t;
    int sum = 0;
    
    printf("Enter number of elements to store in array: ");
    scanf("%d", &t);
  
     int  arr[t];  
  //to store elements inside array
    for(int i = 0; i < t; i++){
        printf("Enter element %d: ",i);
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
  //print sum value
    printf("SUM: %d", sum);

    return 0;
}
