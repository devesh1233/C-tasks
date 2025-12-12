#include <stdio.h>
int main(){
  int sec,min,hr,rsec;//rsec denotes the remaining seconds variable.
  printf("enter seconds: ");
  scanf("%d", &sec);
  min = sec/60;
  if(min>60){
    hr = min/60;
  }
  rsec = sec%60;
  printf("%d:%d:%d",hr,min,rsec);

}