#include<stdio.h>
#include<string.h>
int main()
{
    char a[1001];
    fgets(a,1001,stdin);
    int i,capital=0,small=0;
    for(i=0;i<strlen(a);i++)
    {
        if((a[i]>='A')&&(a[i]<='Z'))
        {
            capital++;
        }
        if((a[i]>='a')&&(a[i]<='z'))
        {
            small++;
        }
    }
    int space=strlen(a)-capital-small;
    printf("Capital - %d\n",capital);
    printf("Small - %d\n",small);
    printf("Spaces - %d\n",space);
    return 0;
}