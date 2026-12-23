#include <stdio.h>

int main(void)
{
    int m,n;
    scanf("%d %d",&m,&n);
    int arr[m][n];
    int *p=&arr[0][0];
    for(int i=0;i<m*n;i++) 
    {
        scanf("%d",p);
        p++;
    }
    for(int i=0;i<m;i++)
    {
        int sum=0;
        for(int j=0;j<n;j++)
        {
            sum+=arr[i][j];
        }
        printf("%d\n",sum);
    }
    return 0;
}