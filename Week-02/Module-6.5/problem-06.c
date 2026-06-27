#include<stdio.h>
int main()
{
     long long int e,m,b,min,rest,body;
     scanf("%lld %lld %lld",&e,&m,&b);
     if((e<=m)&&(e<=b))
     {
        min=e;
     }
    else if((m<=e)&&(m<=b))
     {
        min=m;
     }
    else if((b<=m)&&(b<=e))
     {
        min=b;
     } 
     e=e-min;
     m=m-min;
     b=b-min;
     if(e<b)
     {
        rest=e/2;
       
     }
    else if(e>b)
    {
        if(b>(e/2))
     {
        rest=e/2;
     }
    else if(b<(e/2))
    {
        rest=b;
    }
    }
     else if(e==b)
     {
        rest=b/2;
     }
     else
     {
        rest=0;
     }
     body=min+rest;
     printf("%lld",body);
    return 0;
}