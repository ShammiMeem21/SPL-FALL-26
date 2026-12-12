#include<stdio.h>
int main() //integers that have an odd index and replace them by 0
{
    int n,i,a[100];
    scanf("%d",&n);
    for(i=0;i<n;i=i+2)
        a[i]=0;
    for(i=0;i<n;i++)
        printf("%d",a[i]);
    printf("\n");
    return 0;

}
