#include<stdio.h>
int main()
{
    char st[100];
    int lower=0,upper=0,number=0,specharacter=0;
    printf("enter statement : ");
    gets(st);
    for(int i=0;st[i]!='\0';i++)
    {
        if(st[i]>='a'&&st[i]<='z')
        {
            lower++;
        }
        else if(st[i]>='A'&&st[i]<='Z')
        {
            upper++;
        }
        else if(st[i]>='0'&&st[i]<='9')
        {
            number++;
        }
        else
        {
            specharacter++;
        }
    }
    printf("number of lower case letter : %d\n",lower);
    printf("number of upper case letter : %d\n",upper);
    printf("number of digits : %d\n",number);
    printf("number of special character : %d\n",specharacter);
    return 0;
}