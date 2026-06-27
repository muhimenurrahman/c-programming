#include<stdio.h>
int count_before_zero(int ar[],int n)
{
    int i;
    int count=0;
   
    for(i=0;i<n;i++)
    {
        if(ar[i]!=0)
        {
            count++;
        }
        else
        {
            break;
        }
    }
    return count;
}
int main()
{
     int n;
     scanf("%d",&n);
     int ar[n];
      for(int i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
     int ans = count_before_zero(ar,n);
     printf("%d",ans);
    return 0;
}