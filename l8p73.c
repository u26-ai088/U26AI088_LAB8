#include<stdio.h>
int main()
{
    char st1[30],st2[30];
    printf("enter string : ");
    gets(st1);
    for(int i=0;i<30;i++)
    {
        st2[i]=st1[i];
    }
    printf("copy string : ");
    puts(st2);
    return 0;
}