#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int i,ar[n];
     for(i=0;i<n;i++)
     {
        scanf("%d",&ar[i]);
     }
     int p=0,q=n-1,temp;
     while (p<q)
     {
        temp=ar[p];
        ar[p]=ar[q];
        ar[q]=temp;
        p++;
        q--;
     }
     for(i=0;i<n;i++)
     {
        printf("%d ",ar[i]);
     }
     
    return 0;
}