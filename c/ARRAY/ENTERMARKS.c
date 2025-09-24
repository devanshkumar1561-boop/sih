#include <stdio.h>

int main() {
    int marks[3];
    printf("enter marks of physics");
    scanf("%d",&marks[0]);
    
    printf("enter marks of chemistry");
    scanf("%d",&marks[1]);
    
    printf("enter marks of maths");
    scanf("%d",&marks[2]);
  
    printf("%d marks of physics\n",marks[0]);
    
    printf("%d marks of chemistry\n",marks[2]);
    
    printf("%d marks of maths\n",marks[2]);
    return 0;
}