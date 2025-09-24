#include <stdio.h>

int main() {
    int n;
    for(int i=1;i<=5;i++){
    if(i==3){
        break;
    }
    printf("%d", i);
    }
   printf("end");

    return 0;
}