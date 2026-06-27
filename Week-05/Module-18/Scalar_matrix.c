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
      
      int flag=1;
      for(i=0;i<row;i++)
      {
        for(j=0;j<col;j++)
        {
            if(i==j)
            {
                if(a[i][j]!=a[0][0])
                {
                    flag=0;
                }
            }
            else
            {
               if(a[i][j]!=0)
               flag=0;
            }
        }
      }
      if(flag==1)
      {
        printf("Scalar Matrdix");
      }
      else
      {
        printf("Not Scalar Matrix");
      }
    }
     else
     {
        printf("Not Square Matrix");
     }
    return 0;
}