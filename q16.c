#include <stdio.h>
#include <string.h>

void compress(char *str, int index) {
    if (str[index] == '\0') {
        return; 
    }
    
    int count = 1;
    
    while (str[index + count] == str[index]) {
        count++;
    }
    
    printf("%c%d", str[index], count);
    compress(str, index + count);
}

int main() {
    char s[100];
    
    printf("Enter string: ");
    gets(s);  
    
    printf("Compressed: ");
    compress(s, 0);
    printf("\n");
    
    return 0;
}
