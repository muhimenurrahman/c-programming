#include<stdio.h>
int main()
{
     int a,b,diff;
    scanf("%d %d",&a,&b);
    diff=a-b;
    if(diff>=0)
    {
        printf("%d",diff);
    }
    else
    {
        printf("%d",0);
    }
    return 0;
}