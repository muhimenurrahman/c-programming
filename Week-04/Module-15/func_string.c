#include<stdio.h>
#include<string.h>
void fun(char ar[])
{
    int sz=strlen(ar);
    printf("%d",sz);
}
int main()
{
     char ar[20]="Hello";
     fun(ar);
    return 0;
}