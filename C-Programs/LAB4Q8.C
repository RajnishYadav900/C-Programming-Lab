#include <stdio.h>
#include <conio.h>
int main()
{
int number=0;
RE:
printf("enter number:");
scanf("%d",&number);
do{
printf("%d",number);
number++;
}
while(number>=0);
goto RE;
return 0;
}