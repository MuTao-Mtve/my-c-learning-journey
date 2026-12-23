#include <stdio.h>

int sum(int n,int *p);

int main(void)
{
    int arr[6][6]={0},m,n;
    scanf("%d %d",&m,&n);
    int *p=*arr;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<m;i++) printf("%d\n",sum(n,*(arr+i)));
    return 0;
}

int sum(int n,int *p)
{
    int sumofnum=0;
    for(int i=0;i<n;i++) sumofnum+=p[i];
    return sumofnum;
}