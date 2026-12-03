#include <stdio.h>

int main() {
    //hollow butterfly pattern
    int n=5;
    //left wing
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            if(j==1||j==i)
                printf("*");
            else
                printf(" ");
        }
        //for space

        for(int j=1; j<=2*(n-i); j++){
            printf(" ");
        }
        //right wing

        for(int j=1; j<=i; j++){
            if(j==1||j==i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    //lower half
    //left wing
    for(int i=n; i>=1; i--){
        for(int j=1; j<= i; j++){
            if(j==1||j==i)
                printf("*");
            else
                printf(" ");
        }
        //space
        for(int j=1; j<=2*(n-i); j++){
            printf(" ");
        }
        //right wing
        for(int j=1; j<=i; j++){
            if(j==1||j==i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
