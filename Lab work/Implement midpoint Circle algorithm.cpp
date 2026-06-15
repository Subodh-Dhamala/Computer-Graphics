#include <stdio.h>
#include <graphics.h> // Include the graphics library

// Function to plot the points considering symmetry
void plotPoints(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE); 
    putpixel(xc - x, yc + y, WHITE); 
    putpixel(xc + x, yc - y, WHITE); 
    putpixel(xc - x, yc - y, WHITE); 
    putpixel(xc + y, yc + x, WHITE); 
    putpixel(xc - y, yc + x, WHITE); 
    putpixel(xc + y, yc - x, WHITE); 
    putpixel(xc - y, yc - x, WHITE); 
}

// Function to draw a circle using Midpoint Circle Drawing Algorithm
void drawCircle(int xc, int yc, int r) {
    int x = 0, y = r;
    int p = 1 - r; // Initial decision parameter

    // Plot the initial points in all octants
    plotPoints(xc, yc, x, y);

    // Loop to calculate the points in the first octant using a for loop

while (x < y) {
        x++;
        if (p < 0) {
            p += 2 * x + 1;
        } else {
            y--;
            p += 2 * (x - y) + 1;
        }

        // Plot the points for the current (x, y)
        plotPoints(xc, yc, x, y);
    }
}

int main() {

initwindow(500,500,"Midpoint-circle:");

    int xc, yc, r;

    // Input the radius and the center of the circle
    printf("Enter the center of the circle (xc, yc): ");
    scanf("%d %d", &xc, &yc);
    printf("Enter the radius of the circle: ");
    scanf("%d", &r);

//     Initialize the graphics mode
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);


    // Draw the circle
    drawCircle(xc, yc, r);

    // Hold the screen until a key is pressed
    getch();

    // Close the graphics mode
    closegraph();

    return 0;
}
