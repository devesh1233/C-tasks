#include <stdio.h>

int main() {
    int a[4][4];
    int i, j;
    int sumAll = 0, sumMain = 0, sumSec = 0;

    printf("Enter elements of 4x4 matrix:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("The 4x4 matrix is:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d", a[i][j]);
            sumAll += a[i][j];       
            if (i == j) {
                sumMain += a[i][j];  
            }
            if (i + j == 3) {
                sumSec += a[i][j];   
            }
        }
        printf("\n");
    }

    printf("\nSum of all  = %d\n", sumAll);
    printf("Sum of main diagonal  = %d\n", sumMain);
    printf("Sum of secondary diagonal = %d\n", sumSec);

    return 0;
}
