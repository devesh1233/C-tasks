#include <stdio.h>

#define N 3   

int main() {
    int matrix[N][N];
    int i, j;

   
    printf("Enter  matrix elements:\n" );
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    
    for (i = 0; i < N; i++) {
        for (j = i + 1; j < N; j++) {
         int temp = matrix[i][j];
        matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

  
    for (i = 0; i < N; i++) {
        int left = 0, right = N - 1;
      while (left < right) {
          int temp = matrix[i][left];
          matrix[i][left] = matrix[i][right];
          matrix[i][right] = temp;
            left++;
            right--;
        }
    }

    
    printf("Matrix after 90 degree rotation:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
