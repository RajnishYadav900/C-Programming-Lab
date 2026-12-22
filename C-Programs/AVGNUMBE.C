#include <stdio.h>
#include <conio.h>
int main()
{
int num=23456;
int d=0,sum=0;
printf("\n enter a 5 digit number");
scanf("%5d",&num);
d=num%10;
sum=sum + d;
num= num /10;
d=num % 10;
sum=sum + d;
num = num /10;
d=num % 10;
sum= sum + d;
num=num/ 10;
d= num %10;
sum=sum +d;
num=num/10;
d=num%10;
sum=sum + d;
num = num/10;
printf("\n  sum of digits is %d",sum);
getch();
return 0;
}