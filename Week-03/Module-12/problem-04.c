#include<stdio.h>
#include<string.h>
int main()
{
     char a[1001];
     gets(a);
     int i,small=0,capital=0;
     for(i=0;i<strlen(a);i++)
     {
        if((a[i]>='a')&&(a[i]<='z'))
        {
            small++;
        }
        else if((a[i]>='A')&&(a[i]<='Z'))
        {
            capital++;
        }
     }
     printf("%d %d",capital,small);
    return 0;
}