#include<stdio.h>
char Capital_to_small(char a)
{
    char s = a+32;
    return s;
}
int main()
{
    char c;
    scanf("%c",&c);
    char ans= Capital_to_small(c);
    printf("%c",ans);
    return 0;
}