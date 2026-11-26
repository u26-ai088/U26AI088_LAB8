#include<stdio.h>
int main()
{
    char st1[30],st2[30],st3[30];
    printf("enter string 1 : ");
    gets(st1);
    printf("enter string 2 : ");
    gets(st2);
    int j=0;
    for(int i=0;st1[i]!='\0'&&st1[i]!='\n';i++)
    {
        st3[j]=st1[i];
        j++;
    }
    for(int i=0;st2[i]!='\0'&&st2[i]!='\n';i++)
    {
        st3[j]=st2[i];
        j++;
    }
    st3[j]='\0';
    puts(st3);
    return 0;
}