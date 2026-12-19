#include <stdio.h>

int main(){
    int m, n;
    int arr[100];
    int found = 0;
    printf("Enter size of array: ");
    scanf("%d", &m);

      for(int i=0; i<m; i++){
          printf("Element : %d ", i);
          scanf("%d", &arr[i]);
      }

    printf("Enter sum: ");
    scanf("%d", &n);
    
    for(int i=0; i<m; i++){
        for(int j=i+1; j<m; j++){
            if(arr[i]+arr[j]==n){
                printf("Lucky Pair (%d , %d)", arr[i], arr[j]);
                found = 1;
            }
            }
        }
    if(found == 0){
        printf("No lucky pair is found");
    }
    
    return 0;}
