#include<stdio.h>
#include<string.h>
int main()
{
   char a;
   int count[26]={0};
   while(scanf("%c",&a)!= EOF)
   {
    count[a-'a']++;
   }
   int i;
   for(i=0;i<26;i++)
   {
    if(count[i]>0)
    {
      printf("%c : %d\n",i+'a',count[i]);
    }
   }
    return 0;
}