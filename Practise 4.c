#include<stdio.h>
int sumArray(int a[],int n)
{
    int i,sum=0;
    for(i=0;i<n;i++)
        sum=sum+a[i];
    printf("Sum:%d\n",sum);
    return sum;
}
int main()
{
    int n,i,a[100];
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    int sum=sumArray(a,n);
    printf("Sum :%d\n",sum);
    return 0;
}
