#include <stdio.h>

int main()
{
  int n;
    if(scanf("%d", &n)!=1|| n<1||n>9){
        return 0;
    }
    //odd rows print numbers
    for(int i=0; i<=n; i++){
      if(i % 2 != 0){
          for(int j=1; j<=i; j++){
              printf("%d", j);
          }
      } //even rows print alphabet
        else{
            for(int j=0; j<i; j++){
                putchar('A'+ j);  //we can also use printf("%c", 'A' + j)
            }
        }
        printf("\n");
    }
  
    return 0;
}
