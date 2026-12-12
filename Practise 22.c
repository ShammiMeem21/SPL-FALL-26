#include <stdio.h>
#include <string.h>

int main() {  //Lowercase && Uppercase
    char s[100];
    int i;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32;   // 'a' is 97, 'A' is 65 in ASCII
        }
    }

    printf("Uppercase: %s\n", s);
    return 0;
}
