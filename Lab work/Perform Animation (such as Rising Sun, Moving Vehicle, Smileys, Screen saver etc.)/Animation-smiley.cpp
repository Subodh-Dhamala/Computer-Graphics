#include <graphics.h>
#include <conio.h>
#include <dos.h>

// Function to draw a smiley face
void drawSmiley(int x, int y) {
    // Face (circle)
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    circle(x, y, 50);
    floodfill(x, y, YELLOW);

    // Eyes
    setcolor(BLACK);
    setfillstyle(SOLID_FILL, BLACK);
    fillellipse(x - 20, y - 20, 10, 15);  // Left eye
    fillellipse(x + 20, y - 20, 10, 15);  // Right eye

    // Mouth
    arc(x, y + 10, 210, 330, 30);
}

// Function to animate the smiley face
void animateSmiley() {
    int x = 50, y = 200;  // Initial position of the smiley
    int maxWidth = getmaxx();  // Maximum width of the screen

    while (1) {
        // Clear previous smiley
        cleardevice();

        // Draw new smiley at the updated position
        drawSmiley(x, y);

        // Update position for the next frame
        x += 5;  // Move the smiley to the right

        // If the smiley reaches the end of the screen, bring it back to start
        if (x > maxWidth) {
            x = 50;
        }

        delay(100);  // Delay for animation
    }
}

int main() {
    int gd = DETECT, gm;

    // Initialize the graphics system
    initgraph(&gd, &gm, "");

    // Animate the smiley face
    animateSmiley();

    // Close the graphics window
    closegraph();
    return 0;
}
