#include<stdio.h>
int main()
{
    char txt,res;
    scanf("%c",&txt);
    if((txt>='a')&&(txt<'z'))
    {
    res=txt+1;
    printf("%c",res);
    }
    else if(txt=='z')
    {
        printf("%c",'a');
    }
    return 0;
}