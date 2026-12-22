	#include <stdio.h>
#include <conio.h>
int main()
{
int x=0,y=0,z=0;
printf("\n enter three number:");
scanf("%d%d%d",&x,&y,&z);
( x <=y && x <= z) ?
printf("%d is smallest number",x):
( y <= z && y <= x)?
printf("\n%d is smallest number",y):
printf("\n%d is smallest number",z);
getch();
return 0;
}