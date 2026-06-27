#include<stdio.h>
#include<string.h>
int main()
{
     char a[100];
     int i;
     scanf("%s",a);
     int count[26]={0};
     for(i=0;i<strlen(a);i++)
     {
         int val= a[i]-'a';
         count[val]++;
     }
     for(i=0;i<26;i++)
     {
        if(count[i]!=0)
        {
            printf("%c - %d\n",i+'a',count[i]);
        }
     }
    return 0;
}