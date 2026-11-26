#include<stdio.h>
int main()
{
    char st[30],rst[30];
    int i=0,j;
    printf("enter string : ");
    gets(st);
    printf("string : ");
    puts(st);
    for(i=0;st[i]!='\0'&&st[i]!='\n';i++)
    {
    }
    for(j=0;j<=i;j++)
    {
        rst[j]=st[i-j-1];
    }
    rst[j]='\0';
    printf("revers string : ");
    puts(rst);
}