#include <graphics.h>
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>

int main(void)
{
   /* request auto detection */
   int gdriver = DETECT, gmode, errorcode;
   int midx, midy;
   int radius = 100;
   int i=0;

   /* initialize graphics and local variables */
   initgraph(&gdriver, &gmode, "c:\\Turboc3\\BGI");

     midx = getmaxx() / 2;
   midy = getmaxy() / 2;
   for(i=0;i<=20;i++)
   setcolor(WHITE);
   setcolor(GREEN);
  // circle(midx,midy-radius,radius);
   setcolor(RED);
 //  circle(midx,midy+radius,radius);
   setcolor(WHITE);
  // line(0,0,2*midx,2*midy);
  // line(0,2*midy,2*midx,0);
   ellipse(midx,midy,0,360,radius,1.67*radius);
   ellipse(midx,midy,0,360,1.67*radius,radius);

   /* draw the circle */
   circle(midx, midy, radius);
   /* clean up */
   getch();
   closegraph();
   return 0;
}

