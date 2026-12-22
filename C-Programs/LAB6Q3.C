#include<stdio.h>
int smaller (int a,int b);
int main()
{
int x=0,y=0,z=0,res=0;
printf("\nenter x");
scanf("%d",&x);
printf("\n enter y");
scanf("%d",&y);
printf("\n enter z");
scanf("%d",&z);
res= smaller(x, smaller(y,z));
printf("\n smaller=%d",res);
return 0;
}
int smaller(int a,int b)
{
if (a<=b)
return a;
else
return b;
}
int smallest(int a,int b,int c)
{
if (a<=b && a<=c)
{
return a;
}
else if( b<=c && b<=a)
{
return b;
}
else{
return c;
}