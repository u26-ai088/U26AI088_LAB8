#include<stdio.h>
int main()
{
    char st[100],a,b;
    printf("enter string : ");
    gets(st);
    printf("enter character : ");
    scanf(" %c", &b);
    printf("enter character : ");
    scanf(" %c", &a);
    for(int i=0;st[i]!='\0';i++)
    {
        if(st[i]==b)
        {
            st[i]=a;
        }
    }
    printf("new string : %s",st);
    return 0;
}