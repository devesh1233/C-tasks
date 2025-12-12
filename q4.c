#include <stdio.h>
#include <string.h>

int main() {
    char correctpass[30] = "correct123";
    char pass[30];
    int n = 0;

    while (n < 3) {
        printf("enter the password: ");
        scanf("%29s", pass);

  if (strcmp(pass, correctpass) == 0) {
            printf("Welcome back user");
            return 0;
      }else {
            n++;
            printf("try again\n");
        }
    }

    printf("attempts limit reached.");
    return 0;
}