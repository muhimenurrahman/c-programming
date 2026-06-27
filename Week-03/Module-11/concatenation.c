#include<stdio.h>
#include<string.h>
int main()
{
     char a[100],b[100];
     scanf("%s %s",&a,&b);
    //  int lena=strlen(a);
    //  int lenb=strlen(b);
    //  for(int i=0;i<=lenb;i++)
    //  {
    //     a[lena+i]=b[i];
    //  }
    strcat(a,b);
     printf("%s ",a);
    return 0;
}