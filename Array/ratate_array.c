#include <stdio.h>

int main() {
    int n, k;
    int arr[100];
    // n is size of array and k is no of time we have to rotate
    scanf("%d %d", &n, &k);
//input from user 
    for(int i=0; i<n; i++){
        printf("Element %d ", i);
        scanf("%d", &arr[i]);
    }

    k = k % n;
//print numbers from k which will come at starting
    for(int i=k; i<n; i++){
        printf("%d", arr[i]);
    }
//print end numbers after rotation 
     for(int i=0; i< k; i++){
         printf("%d ", arr[i]);
     }

   
    return 0;
}
