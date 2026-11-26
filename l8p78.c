#include<stdio.h>
int main()
{
    char st[30],ch;
    printf("enter string : ");
    gets(st);
    printf("enter character to check : ");
    scanf("%c",&ch);
    for(int i=0;st[i]!='\0'&&st[i]!='\n';i++)
    {
        if(st[i]==ch)
        {
            printf("character '%c' is present",ch);
            return 0;
        }
    }
    printf("character '%c' is not present",ch);
}