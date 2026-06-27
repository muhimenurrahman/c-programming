#include<stdio.h>
int main()
{
     int i,j,row,col;
     scanf("%d %d",&row,&col);
     if(row==col)
     {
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
            if(i!=j)
            {
                if(a[i][j]==0)
            {
                count++;
            }
            }
        }
      }
      if(count==element-row)
      {
        printf("Diagonal Matrix");
      }
      else
      {
        printf("Not Diagonal Matrix");
      }
      }
     else
     {
        printf("Not Square Matrix");
     }
    return 0;
}