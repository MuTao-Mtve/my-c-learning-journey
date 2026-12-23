#include <stdio.h>
int main(void)
{
    char num[10002]={'\0'};
    int count[10]={0};
    fgets(num,10001,stdin);
    for(int i=10001;i>=0;i--)
    {
        if(num[i]=='\n')
        {
            num[i]='\0';
            break;
        }
    }
    for(int i=0;num[i]!='\0';i++)
    {
        count[(num[i]-'0')]++;
    }
    for(int i=0;i<10;i++)
    {
        if(count[i]==0) continue;
        else printf("%d:%d\n",i,count[i]);
    }
    return 0;
}