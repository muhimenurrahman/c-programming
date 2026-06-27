#include<stdio.h>
void fun(int n)
{
    if(n==0)
    {
        return;
    }
    fun(n/10);
    int digit=n%10;
    printf("%d ",digit);
}
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
     int num;
     scanf("%d",&num);
     if(num!=0)
     {
     fun(num);
     printf("\n");
     }
     else
     {
        printf("0");
        printf("\n");
     }
    }
    return 0;
}