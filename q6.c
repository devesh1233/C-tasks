#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char s[200];
    int i, v = 0, c = 0, len = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    
    for (i = 0; s[i] != '\0'; i++) {
        char ch = s[i];
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {   
     if (ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||
         ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            v++;
            else
                c++;
        }
        len++;
    }

    printf("vowels = %d\n", v);
    printf("consonants = %d\n", c);

    
    srand(time(NULL));
    for (i = len - 2; i > 0; i--) {      
        int j = rand() % (i + 1);
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }

    printf("Scrambled string: %s\n", s);
    return 0;
}
