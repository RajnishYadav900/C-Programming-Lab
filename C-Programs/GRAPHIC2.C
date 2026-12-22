#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<stdlib.h>
int main(void)
{
int gdriver=DETECT,gmode,errorcode,i;
int midx,midy;
int radius=50;
initgraph(&gdriver,&gmode,"c:\\TURBOC3\\BGI");
midx=getmaxx()/2;
midy=getmaxy()/2;
for(radius=100;radius<=120;radius++){
setcolor(RED);
circle(midx,midy,radius);
setcolor(GREEN);
circle(midx,midy-radius,radius);
setcolor(YELLOW);
line(0,0,0,2*midy);
line(2*midx,0,2*midx,2*midy);
line(0,0,2*midx,2*midy);
line(0,2*midy,2*midx,0);
rectangle(midx,midy,2*midx,2*midy);
rectangle(0,0,midx,midy);
setcolor(RED);
rectangle(0,2*midy,2*midx,0);
ellipse(midx,midy,360,0,radius,1.67*radius);
circle(midx,midy+radius,radius);
}
getch();
closegraph();
return 0;
}