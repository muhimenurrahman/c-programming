#include<stdio.h>
int main()
{
     int i,j,row,col;
     scanf("%d %d",&row,&col);
     int a[row][col];
     for(i=0;i<row;i++)
     {
        for(j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
        }
     }
     int element=row*col;
     int count=0;
     for(i=0;i<row;i++)
     {
        for(j=0;j<col;j++)
        {
            if(a[i][j]==0)
            {
                count++;
            }
        }
     }
     if(element==count)
     {
        printf("Zero Matrix");
     }
     else
     {
        printf("Not Zero Matrix");
     }
    return 0;
}