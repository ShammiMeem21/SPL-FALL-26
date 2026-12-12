#include<stdio.h>
int main() //Display Characterwise
{
    char s1[]="String";
    int i=0;
    while(s1[i]!='\0')
    {
        printf("%c\n",s1[i]);
        i++;
    }
    return 0;
}
