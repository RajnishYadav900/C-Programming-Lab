#include <stdio.h>
int isprime(int n);
int main()
{
int n=0,res=0;
printf("\nenter n:");
scanf("%d",&n);
res=isprime (n);
if(res==1)
printf("\n%d is prime",n);
else
printf("\n %d is composite",n);
return 0;
}
int isprime(int n)
{
int i=1;
for (i=2;i<n;i++)
{
if(n%i==0)
{
return 0;
}
}return 1;
}

