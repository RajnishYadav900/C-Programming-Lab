#include<stdio.h>
int main(){
int n=0,i=1,prime=1;
printf("\nenter n:");
scanf("%d",&n);
for(i=2;i<n;i++)
{
if(n%i==0){
prime=0;
break;
}
}
if(prime==1)
{
printf("\n%d is prime",n);
}
else
{
printf("\n%d is composite",n);
}
getch();
return 0;
}