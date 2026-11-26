#include<stdio.h>
int main()
{
    char st[30];
    int count=0;
    printf("enter string : ");
    gets(st);
    for(int i=0;st[i]!='\0';i++)
    {
        if(st[i]>='a'&&st[i]<='z')
        {
            st[i]=st[i]-32;
        }
    }
    printf("new string : ");
    puts(st);
}