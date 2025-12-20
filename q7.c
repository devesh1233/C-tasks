#include <stdio.h>

int main() {
    int n;
    int arr[100];
    int *ptr = arr;
    
    printf("Enter size of array: ");
    scanf("%d", &n);
    
    printf("Enter %d elements: ", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }
    
    int *max1 = ptr;      
    int *max2 = ptr + 1;  
    
    if(*max1 < *max2) {
        int *temp = max1;
        max1 = max2;
        max2 = temp;
    }
    
    for(int i = 2; i < n; i++) {
        if(*(ptr + i) > *max1) {
            max2 = max1;
            max1 = ptr + i;
        }
        else if(*(ptr + i) > *max2 && *(ptr + i) != *max1) {
            max2 = ptr + i;
        }
    }
    
    printf("Largest: %d\n", *max1);
    printf("Second largest: %d\n", *max2);
    
    return 0;
}
