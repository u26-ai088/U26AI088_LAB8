#include<stdio.h>
int main()
{
    char name[10];
    printf("enter your name :");
    gets(name);
    printf("your name ascii code : ");
    for(int i=0;name[i]!='\0';i++)
    {
        printf("%5d",name[i]);
    }
    return 0;
}