#include<stdio.h>
int main() //integers that are divisible by 3 and replace them by -1

{
    int n,i,a[100];
    scanf("%d",&n);
    for(i=0;i<n;i++)
        if(a[i]%3==0)
        a[i]=-1;
    for(i=0;i<n;i++)
        printf("%d",a[i]);
    printf("\n");
    return 0;
}
