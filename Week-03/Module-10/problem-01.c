#include<stdio.h>
#include<string.h>
int main()
{
     char s[2000],t[2000];
    gets(s);
    gets(t);
    int lens=strlen(s);
    int lent=strlen(t);
    printf("%d %d\n",lens,lent);
    printf("%s %s",s,t);
    return 0;
}