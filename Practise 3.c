#include<stdio.h>
void checkNumber(int n)
{
    if(n>0)
        printf("positive\n");
    else if (n<0)
        printf("negative\n");
    else
        printf("zero\n");

}
int main()
{
    int n;
    scanf("%d",&n);
    checkNumber(n);
    return 0;
}
