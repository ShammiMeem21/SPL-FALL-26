#include<stdio.h>
void printValue(char ch)
{
    printf("Value: %c\n",ch);
}
int main()
{
    char ch;
    scanf(" %c",&ch);
    printValue(ch);
    return 0;

}
