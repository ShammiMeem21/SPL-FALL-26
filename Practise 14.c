#include<stdio.h>
int main() //Count the number of vowels in that array
{
    int n,i,count=0;
    char a[100],c;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf(" %c",&a[i]);
    for(i=0;i<n;i++)
    {
        c=a[i];
        if(c=='A'||c=='a'||c=='E'||c=='e'||c=='I'||c=='i'||c=='O'||c=='o'||c=='U'||c=='u')
            count++;

    }
    printf("Count:%d\n",count);
    return 0;
}
