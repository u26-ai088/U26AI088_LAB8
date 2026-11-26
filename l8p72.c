#include<stdio.h>
int lenght(char st[]);
int main()
{
    char st[30];
    printf("enter string : ");
    gets(st);
    lenght(st);
}
int lenght(char st[])
{
    puts(st);
    int count=0;
    while(st[count]!='\0')
    {
        count++;
    }
    printf("lenght of string = %d",count);
}