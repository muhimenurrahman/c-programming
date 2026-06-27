#include<stdio.h>
int main()
{
     int ans;
     char txt;
     scanf("%c",&txt);
     if((txt>='A')&&(txt<='Z'))
     {
        ans=txt+32;
        printf("%c",ans);
     }
     else if((txt>='a')&&(txt<='z'))
     {
        int ans;
        ans=txt-32;
        printf("%c",ans);
     }
     else
     {
      
     }
    return 0;
}