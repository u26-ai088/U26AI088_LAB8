#include<stdio.h>
int main()
{
  char st[100];
  printf("enter string : ");
  gets(st);
  for(int j=0;st[j]!='\0';j++)
  {
    for(int i=0;st[i+1]!='\0';i++)
  {
    if(st[i]>st[i+1])
    {
      char tamp=st[i];
      st[i]=st[i+1];
      st[i+1]=tamp;
     }
  }
  }
  printf("\nnew arranged string : ");
  puts(st);
  return 0;
}