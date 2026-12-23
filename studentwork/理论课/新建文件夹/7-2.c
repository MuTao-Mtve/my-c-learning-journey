#include <stdio.h>

void swap(int *p,int n,int m);
void findm(int *p,int *max,int *min,int n);

int main(void)
{
    int arr[10],max,min;
    for(int i=0;i<10;i++) scanf("%d",arr+i);
    findm(arr,&max,&min,10);
    swap(arr,0,min);
    findm(arr,&max,&min,10);
    swap(arr,9,max);
    printf("%d",*arr);
    for(int i=1;i<10;i++) printf(" %d",*(arr+i));
    return 0;
}

void findm(int *p,int *max,int *min,int n)
{
    *max=*min=0;
    for(int i=0;i<n;i++)
    {
        if(*(p+i)>*(p+*max)) *max=i;
        if(*(p+i)<*(p+*min)) *min=i;
    }
}

void swap(int *p,int n,int m)
{
    int temp;
    temp=*(p+n);
    *(p+n)=*(p+m);
    *(p+m)=temp;
}