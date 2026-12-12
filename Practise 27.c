#include<stdio.h>
#include<string.h>
int main() //Finding String Length without Strlen
{
    char *s1="String";
    int i=0,len=0;
    while(s1[i]!='\0')
    {
        i++;
        len++;
    }
    printf("Length=%d\n",len);
}
