#include <stdio.h>

int isjuzheng(int n,int arr[n][n]);
void getarr(int n,int arr[n][n]);

int main(void)
{
    int run_num,arr_size,arr[10][10];
    scanf("%d",&run_num);
    int isjz[run_num];
    for(int i=0;i<run_num;i++)
    {
        scanf("%d",&arr_size);
        getarr(arr_size,arr);
        isjz[i]=isjuzheng(arr_size,arr);
    }
    for(int i=0;i<run_num;i++)
    {
        if(isjz[i]) printf("YES\n");
        else printf("NO\n");
    }
    return 0;
}

int isjuzheng(int n,int arr[][n])
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<i;j++)
        {
            if(arr[i][j]!=0) return 0;
        }
    }
    return 1;
}

void getarr(int n,int arr[n][n])
{
    int *p=&arr[0][0];
    for(int i=0;i<n*n;i++)
    {
        scanf("%d",p);
        p++;
    }
}