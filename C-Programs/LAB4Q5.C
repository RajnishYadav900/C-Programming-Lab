#include <stdio.h>
#include <conio.h>
int main()
{
int n=0,i=0;
printf ("enter n:");
scanf ("%d",&n);
printf("\n multiple table of %d",n);
for(i=1;i<=10;i++)
{
printf("\n%d*%d=%d",n,i,n*i);
}
getch();
return 0;
}