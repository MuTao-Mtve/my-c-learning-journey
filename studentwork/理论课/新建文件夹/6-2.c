#include <stdio.h>
#define N 5
#define M 6

int find(int array[N][M],int *Row,int *Col);

int main()
{
  int a[N][M],i,j,max,row,col;
  for(i=0;i<N;i++)
    for(j=0;j<M;j++)
       scanf("%d",&a[i][j]);
  for(i=0;i<N;i++)
    {  for(j=0;j<M;j++)
          printf("%4d",a[i][j]);
       printf("\n");
    }
  max=find(a,&row,&col);
  printf("max=%d,row=%d,col=%d",max,row,col);
  return 0;
 }

/* 请在这里填写答案 */
int find(int array[N][M],int *Row,int *Col)
{
    *Row=0;
    *Col=0;
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<M;j++)
        {
            if(array[*Row][*Col]<array[i][j])
            {
                *Row=i;
                *Col=j;
            }
        }
    }
    return array[*Row][*Col];
}