#include<stdio.h>
#include<string.h>
int main()
{
     char a[1001];
     scanf("%s",&a);
     int i,vowel=0;
     for(i=0;i<strlen(a);i++)
     {
        if((a[i]=='a')||(a[i]=='e')||(a[i]=='i')||(a[i]=='o')||(a[i]=='u'))
        {
            vowel++;
        }
        else
        {

        }
     }
      printf("%d",vowel);
    return 0;
}