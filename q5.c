#include <stdio.h>
int main(){
  int n;
  int arr[50];
  int narr[50];
  printf("enter number of elements: ");
  scanf("%d", &n);
  printf("enter the integers:\n");
  for(int i =0;i<n;i++){
    scanf("%d", &arr[i]);

  }
  for(int i =0;i<n;i++){
    for(int j = i+1;j<n;j++){
      if(arr[i]==arr[j]){
        for(int k = j;k<n-1;k++){
          arr[k] = arr[k+1];
        }
        n--;
        j--;
      }
    }
  }
  for(int i = 0;i<n;i++){
    printf("%d",arr[i]);
  }
}
      
    
  