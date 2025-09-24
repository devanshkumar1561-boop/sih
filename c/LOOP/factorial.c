 #include <stdio.h>

int main() {
   int n;
   printf("enter a number");
   scanf("%d", &n);
   
   int factoril=1;
   
    for(int i=1; i<=n;i++){
        factoril=factoril*i;
        
        }
        printf("answer is %d",factoril);

 return 0;
        
}