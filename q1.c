#include <stdio.h>
int main() {
  int x,y,z;
  printf("enter number 1: ");
  scanf("%d",&x);
   printf("enter number 2: ");
  scanf("%d",&y);
   printf("enter number 3: ");
  scanf("%d",&z);
  //to check even or odd
  if((x+y+z)%2==0){
    printf("even\n");
  }
  else{
    printf("odd\n");
  }
  //to check prime or composite
  int sum = x+y+z;
  int prime =1;
  for(int i = 2;i<sum/2;i++){
    if(sum%i==0){
      prime=0;
      break;
      
    }
  }
   if(prime)
    printf("prime number");
   
   else
    printf("composite number");
   
}

