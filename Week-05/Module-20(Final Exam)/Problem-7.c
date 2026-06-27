#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int a[n],i,j;
     for(i=0;i<n;i++)
     {
        scanf("%d",&a[i]);
     }
     for(i=0;i<n-1;i++)
     {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
     }
     if(n%2==0)
     {
        printf("%d %d",a[(n/2)-1],a[n/2]);
     }
     else
     {
        printf("%d",a[((n+1)/2)-1]);
     }
    return 0;
}