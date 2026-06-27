#include<stdio.h>
int sum()
{
    int a,b;
    scanf("%d %d",&a,&b);
    printf("HELLLO\n");
    int s=a+b;
    return s;
}
int main()
{
    int add=sum();
    printf("%d",add);
    return 0;
}