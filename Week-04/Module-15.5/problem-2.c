#include<stdio.h>
void loop(int x)
{
    int i;
    printf("%d",1);
    for(i=2;i<=x;i++)
    {
        printf(" %d",i);
    }
}
int main()
{
     int a;
     scanf("%d ",&a);
     loop(a);
    return 0;
}