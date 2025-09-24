#include <stdio.h>

int main() {
    int arr[5];
    printf("enter the first number;");
    scanf("%d",&arr[0]);

 printf("enter the second number;");
    scanf("%d",&arr[1]);
     
     printf("enter the third number;");
    scanf("%d",&arr[2]);
    
     printf("enter the fourth number;");
    scanf("%d",&arr[3]);
    
     printf("enter the fivth number;");
    scanf("%d",&arr[4]);
    
      for(int i=4;i>=0;i--){
          printf("%d",arr[i]);
      }
    
    return 0;
}