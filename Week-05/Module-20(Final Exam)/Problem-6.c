#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int twin=0,pwin=0;
     for(int i=1;i<=n;i++)
     {
        int t,p;
        scanf("%d %d",&t,&p);
        if(t>p)
        {
            twin++;
        }
        if(p>t)
        {
            pwin++;
        }
     }
     if(twin>pwin)
     {
        printf("Tiger");
     }
     else if(pwin>twin)
     {
        printf("Pathan");
     }
     else
     {
        printf("Draw");
     }
    return 0;
}