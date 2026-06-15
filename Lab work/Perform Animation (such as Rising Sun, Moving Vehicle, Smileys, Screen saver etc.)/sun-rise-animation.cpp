#include <graphics.h>
#include <conio.h>

 
void drawSun(int x, int y, int radius) {
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    circle(x, y, radius);
    floodfill(x, y, YELLOW);
}

void drawSky(int height) {
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    bar(0,0, getmaxx(), height);
    //left,top:x,y of top letf corner
    //right,bottom:x,y of top right corner
}

void drawGround(int height) {
    setfillstyle(SOLID_FILL, GREEN);
    bar(0, height, getmaxx(), getmaxy());
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    int sunX = getmaxx() / 2;
    int sunY = getmaxy()/1.5;
    int sunRadius = 50;
    int groundHeight = getmaxy()/2;
    
    while (sunY > sunRadius + 10) {  // Animate until sun reaches top
        cleardevice();

        // Draw sky and ground
        drawSky(groundHeight);
     

        // Draw sun at updated position
        drawSun(sunX, sunY, sunRadius);
        drawGround(groundHeight);

        // Move sun upwards
        sunY -= 2               ;
      

        delay(60);  // Control animation speed
    }

    getch();
    closegraph();
    return 0;
}
