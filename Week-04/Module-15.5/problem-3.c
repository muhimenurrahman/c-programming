#include<stdio.h>
void min_max(int ar[],int *n,int *min,int *max)
{
   *min=ar[0];
   *max=ar[0];
   for(int i=1;i<*n;i++)
   {
    if(ar[i]<*min)
    {
        *min=ar[i];
    }   
   if(ar[i]>*max)
    {
        *max=ar[i];
    }
   } 
   
}
int main()
{
    int n;
    int min=0,max=0;
    scanf("%d",&n);
    int i,ar[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    min_max(ar,&n,&min,&max);
    printf("%d %d",min,max);
    return 0;
}