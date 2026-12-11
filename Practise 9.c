#include<stdio.h>
int main()
{
    int n,i;
    float a[100],sum=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=0;i<n;i++)
        sum=sum+a[i];
    printf("%.2f\n",sum);
    return 0;
}
