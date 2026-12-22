#include <stdio.h>
#include <conio.h>
int main()
{
clrscr();
int *ptr;
int var=300;
ptr=&var;
int **pptr;
pptr=&ptr;
printf("value of var=%d\n",var);
printf("value available at *ptr=%d\n",*ptr);
printf("value available at *pptr=%d\n",**pptr);
getch();
}