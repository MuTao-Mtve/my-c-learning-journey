#include <stdio.h>
#include <string.h>

void endprc(char *s);
void cleanstr(char *s);

int main(void)
{
    char str1[100]={0},str2[100]={0},temp_str1[100]={0},max_str2[100]={0};
    char *p=temp_str1;
    int tag=0;
    fgets(str1,sizeof(str1),stdin);
    endprc(str1);
    fgets(str2,sizeof(str2),stdin);
    endprc(str2);
    for(int i=0;i<strlen(str1);i++)
    {
        for(int j=0;j<strlen(str2);j++)
        {
            if(str1[i+tag]==str2[j] && str2[j]!='\0' && str1[i+tag]!='\0')
            {
                *p=str1[i+tag];
                p++;
                tag++;
            }
            else if((tag && str1[i+tag]!=str2[j]) || (str1[i+tag]==str2[j] && str2[j]=='\0'))
            {
                if(strlen(temp_str1)>strlen(max_str2))
                {
                    if (i + tag >= 100) 
                    {
                        printf("【报警】发现越界读取！i=%d, tag=%d, i+tag=%d\n", i, tag, i+tag);
                    }
                    cleanstr(max_str2);
                    strncpy(max_str2,temp_str1,sizeof(temp_str1));
                }
                cleanstr(temp_str1);
                tag=0;
                p=temp_str1;
            }
        }
    }
    printf("the max lenth substring is:\n%s",max_str2);
    return 0;
}

void endprc(char *s)
{
    for(int i=strlen(s);i>=0;i--)
    {
        if(*(s+i)=='\n')
        {
            *(s+i)='\0';
            return;
        }
    }
}
void cleanstr(char *s)
{
    for(int i=0;i<100;i++) *(s+i)=0;
}