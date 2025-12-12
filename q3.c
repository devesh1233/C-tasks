#include<stdio.h>
int main(){
  int u;
  printf("enter number of units: ");
  scanf("%d",&u);
  int a;
  if(u<=100){
    a = 5*u;
  } else if(u<=300){
    a = 100*5 + (u-100)*8;

  } else{
    a = 100*5 + 200*8 + (u-300)*10;
  }
  printf("total cost is Rs.%d.",a);
  

}