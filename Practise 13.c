#include<stdio.h>
int main() //Maximum among them with its index
{
    int n,i,a[100],max,index;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    max=a[0];
    index=0;
    for(i=1;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
            index=i;
        }
    }
    printf("Max:%d,Index:%d\n",max,index);
    return 0;
}
