#include <graphics.h>
#include <conio.h>
#include <dos.h>

void drawCar(int x, int y) {
    // Draw the car body
    rectangle(x, y, x + 100, y + 40);
    setfillstyle(SOLID_FILL, BLUE);
    floodfill(x + 1, y + 1, WHITE);

    // Draw the windows
    rectangle(x + 10, y - 20, x + 90, y);
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    floodfill(x + 11, y - 1, WHITE);

    // Draw the wheels
    circle(x + 20, y + 40, 10);  // Left wheel
    circle(x + 80, y + 40, 10);  // Right wheel
    setfillstyle(SOLID_FILL, BLACK);
    floodfill(x + 20, y + 41, WHITE);
    floodfill(x + 80, y + 41, WHITE);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int x1 = 50, y1 = 300;  // First car's starting position
    int x2 = 100, y2 = 400; // Second car's starting position

    while (1) {
        cleardevice(); // Clear the screen before drawing

        // Draw cars at the new positions
        drawCar(x1, y1);
        drawCar(x2, y2);

        // Update the car positions
        x1 += 5;   // Move first car to the right
        x2 -= 4;   // Move second car to the left

        // Reset position if car moves off screen
        if (x1 > getmaxx()) x1 = -100;
        if (x2 < -100) x2 = getmaxx();

        delay(100); // Control the speed of the cars
    }

    getch();
    closegraph();
    return 0;
}
