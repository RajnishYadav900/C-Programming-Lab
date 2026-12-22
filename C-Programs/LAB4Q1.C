#include <stdio.h>
#include <conio.h>
int main()
{
int i=1,x=1,sum=0;
do{
sum=sum+x;
x=x+2;
i++;
}
while (i<=10);
printf("\n sum=%d",sum);
getch();
return 0;
}