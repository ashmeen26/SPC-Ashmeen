#include <stdio.h>

int main(void) {
    int arr[100], even[10], odd[10];
    int e = 0; //even count
    int o = 0; //odd count
    int n;
    scanf("%d", &n);
//take input
    for(int i=0; i<n; i++){
        printf("Store no.: ");
        scanf("%d", &arr[i]);
    }
//seperate odd and even and store them in seprate arrays 
    for(int i=0; i<n; i++){
        if(arr[i]%2==0){
            even[e] = arr[i];
            e++;
        }
        else{
            odd[o] = arr[i];
            o++;
        }
    }

    //print even numbers
    printf("Even numbers are: ");
    for(int i=0; i<e; i++){
        printf("%d ", even[i]);
    } 
  printf("\n");
     //print odd numbers
    printf("odd numbers are: ");
    for(int j=0; j<o; j++){
        printf("%d ", odd[j]);
    }
    printf("\n\n");

    return 0;
}
