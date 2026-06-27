#include<stdio.h>
int main()
{
     int pass=1999,a;
    while(scanf("%d",&a)!=EOF)
    {
        if(a!=pass)
        {
            printf("Wrong\n");
        }
        if(a==pass)
        {
            printf("Correct");
            break;
        }
     }

    return 0;
}