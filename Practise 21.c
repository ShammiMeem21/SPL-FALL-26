
#include <stdio.h>
#include <string.h>

int main() {  //Input & Output
    char name[50];

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);   // reads a full line, with spaces
    name[strcspn(name, "\n")] = '\0';   // removes the Enter (newline)

    printf("Hello, %s\n", name);
    return 0;
}
