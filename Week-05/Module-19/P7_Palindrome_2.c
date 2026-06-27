#include<stdio.h>
#include<string.h>
int main()
{
    char a[1001],b[1001];;
    scanf("%s",&a);
    int i;
    for(i=0;i<strlen(a);i++)
    {
        b[i]=a[strlen(a)-1-i];
    }
    b[i]='\0';//This is necesssary
    if(strcmp(a,b)==0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}