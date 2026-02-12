#include <stdio.h>
#include <graphics.h>
#include <conio.h>
void draw_circle(int,int,int);
void symmetry(int,int,int,int);
int main()
{
     int xc, yc, R;
    int gd = DETECT, gm;
    char path[] = "C:\\MinGW\\lib\\libbgi.a";

    initgraph(&gd, &gm, path);
    printf("Enter the center of the circle:\n");
    printf("Xc = ");
    scanf("%d",&xc);
    printf("Yc = ");
    scanf("%d",&yc);
    printf("Enter the radius of the circle: ");
    scanf("%d",&R);

    
    initwindow(800, 600, "Midpoint Circle Algorithm");

    draw_circle(xc, yc, R);

    outtextxy(xc-20, yc, "Sital");
    outtextxy(xc-20, yc+20, "240371");

    getch();
    closegraph();
    return 0;
}

void draw_circle(int xc,int yc,int rad)
{
    int x = 0, y = rad;
    int p = 1 - rad;

    symmetry(x, y, xc, yc);

    while (x < y)
    {
        x++;
        if (p < 0)
            p = p + 2*x + 1;
        else
        {
            y--;
            p = p + 2*(x - y) + 1;
        }
        symmetry(x, y, xc, yc);
        Sleep(50);  
    }
}

void symmetry(int x,int y,int xc,int yc)
{
    putpixel(xc+x, yc+y, GREEN);
    putpixel(xc-x, yc+y, GREEN);
    putpixel(xc+x, yc-y, GREEN);
    putpixel(xc-x, yc-y, GREEN);
    putpixel(xc+y, yc+x, GREEN);
    putpixel(xc-y, yc+x, GREEN);
    putpixel(xc+y, yc-x, GREEN);
    putpixel(xc-y, yc-x, GREEN);
}
