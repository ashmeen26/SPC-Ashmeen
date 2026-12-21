#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int mid = (n+1)/2;
    for(int i=1; i<=n; i++){
      
        int last = (i==mid)? n: mid;
      
          for(int j=1; j<=last; j++){
            
              if(i == mid || j == mid){
                  putchar('*');
              }
              else{
                  putchar(' ');
              }
          }
        putchar('\n');
    }
    return 0;
}
