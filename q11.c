#include <stdio.h>

int main() {
    int a[100], n, i, j, choice, key;
    int temp;
    int low, high, mid;
    int found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Choose  method:\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
       
        for (i = 0; i < n - 1; i++) {
            for (j = 0; j < n - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }   
    } else if (choice == 2) {
        int minIdx;
        for (i = 0; i < n - 1; i++) {
            minIdx = i;
            for (j = i + 1; j < n; j++) {
                if (a[j] < a[minIdx]) {
                    minIdx = j;
                }
            }
            if (minIdx != i) {
                temp = a[i];
                a[i] = a[minIdx];
                a[minIdx] = temp;
            }
        }   
    } else {
        printf("Invalid choice.\n");
        return 0;
    }

    printf("\nSorted array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("Enter element to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    found = 0;

    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == key) {
            found = 1;
            break;
        } else if (key < a[mid]) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }   

    if (found)
        printf("Element found at index %d position %d\n", mid, mid + 1);
    else
        printf("Element not found\n");

    return 0;
}
