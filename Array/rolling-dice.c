#include <stdio.h>

int main(){
      int totalroll, currentroll;
    int arr[7]={0};

    scanf("%d", &totalroll);
    for(int i=0; i<totalroll; i++){
        printf("Element %d: ", i);
        scanf("%d", &currentroll);

        if(currentroll >= 1 && currentroll <= 6){
            arr[currentroll]++;
        }
    }

    for(int i=1; i<=6; i++){
        if(arr[i]>0){
            printf("%d : %d\n", i, arr[i]);
        }
    }
    return 0;
}
