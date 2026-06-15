#include <graphics.h>
#include <stdio.h>
#include <stdlib.h>
#include <dos.h>

void drawLineBLA(int x0, int y0, int x1, int y1) {

    int dx = abs(x1 - x0);
    int dy = abs(y1 - y0);
    int x = x0, y = y0;
    float m;
    int p, i;
    int caseType;

    m = (float)(y1 - y0) / (x1 - x0);

    /* Determine case */
    if (m >= 0 && abs(m) <= 1)
        caseType = 1;
    else if (m >= 0 && abs(m) > 1)
        caseType = 2;
    else if (m < 0 && abs(m) <= 1)
        caseType = 3;
    else
        caseType = 4;

    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    putpixel(x, y, WHITE);

    switch (caseType) {

    /* Case 1: m > 0, |m| <= 1 */
    case 1:
        p = 2 * dy - dx;
        for (i = 0; i < dx; i++) {
            if (p < 0) {
                p = p + 2 * dy;
            } else {
                p = p + 2 * dy - 2 * dx;
                y++;
            }
            x++;
            putpixel(x, y, WHITE);
        }
        break;

    /* Case 2: m > 0, |m| > 1 */
    case 2:
        p = 2 * dx - dy;
        for (i = 0; i < dy; i++) {
            if (p < 0) {
                p = p + 2 * dx;
            } else {
                p = p + 2 * dx - 2 * dy;
                x++;
            }
            y++;
            putpixel(x, y, WHITE);
        }
        break;

    /* Case 3: m < 0, |m| <= 1 */
    case 3:
        p = 2 * dy - dx;
        for (i = 0; i < dx; i++) {
            if (p < 0) {
                p = p + 2 * dy;
            } else {
                p = p + 2 * dy - 2 * dx;
                y++;
            }
            x--;
            putpixel(x, y, WHITE);
        }
        break;

    /* Case 4: m < 0, |m| > 1 */
    case 4:
        p = 2 * dx - dy;
        for (i = 0; i < dy; i++) {
            if (p < 0) {
                p = p + 2 * dx;
            } else {
                p = p + 2 * dx - 2 * dy;
                x--;
            }
            y++;
            putpixel(x, y, WHITE);
        }
        break;
    }

    delay(10000);
    closegraph();
}

int main() {
    int x0, y0, x1, y1;

    printf("Enter x0 y0: ");
    scanf("%d %d", &x0, &y0);

    printf("Enter x1 y1: ");
    scanf("%d %d", &x1, &y1);

    drawLineBLA(x0, y0, x1, y1);

    return 0;
}
