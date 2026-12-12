
#include <stdio.h>
#include <string.h>

int main() {  //Reverse a String
    char s[100], temp;
    int i, j;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }

    printf("Reversed: %s\n", s);
    return 0;
}
