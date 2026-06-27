#include<stdio.h>
int sum(int x,int y)
{
    int sum=x+y;
    return sum;
}
int main()
{
    int add= sum(15,65);
    printf("%d",add);
    return 0;
}