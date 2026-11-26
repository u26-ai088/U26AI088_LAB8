#include<stdio.h>
#include<string.h>
int main()
{
    char st[100];
    int w=0;
    printf("enter string : ");
    gets(st);
    printf("number of character in string : %d\n",strlen(st));
    int i=0,j=0;
    while(st[i]!='\0'&&st[i]!='\n')
    {
        if((st[i]==' '||st[i]=='\n')&&(i>0&&st[i-1]!=' '))
        {
            w++;
        }
        i++;
    }
    if(i>0&&st[i-1]!=' ')
    {
        w++;
    }
    printf("number of words : %d",w);
    return 0;
}