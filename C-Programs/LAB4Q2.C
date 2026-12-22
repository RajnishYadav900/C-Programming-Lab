#include<stdio.h>
int main(){
int n=0,i=1;
int sum=0,avg=0;
printf("\nenter n:");
scanf("%d",&n);
while(i<=n)
{
sum=sum +i;
i++;
}
avg=sum/n;
printf("\n sum from 1 to %d=%d",n,sum);
printf("\n average from 1 to %d=%d",n,avg);
getch();
return 0;
}