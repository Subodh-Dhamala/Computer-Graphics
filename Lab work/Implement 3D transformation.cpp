#include <stdio.h>
#include <graphics.h>
#include <math.h>

// Function to convert degrees to radians
float degrees_to_radians(float degrees) {
    return degrees * (M_PI / 180.0);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    // Initial coordinates for the 3D bar
    int x1 = 50, y1 = 50, x2 = 80, y2 = 80;

    // Variables for transformations
    int tx, ty;
    float sx, sy, angle, shx, shy;
    int choice;

    do {
        cleardevice(); // clear previous drawing

        // Draw current bar
        setcolor(WHITE);
        outtextxy(x2 + 35, y2, "Before transformation");
        bar3d(x1, y1, x2, y2, 25, 1);

        // Display menu
        printf("\nChoose the transformation:\n");
        printf("1. Translation\n");
        printf("2. Scaling\n");
        printf("3. Rotation\n");
        printf("4. Reflection\n");
        printf("5. Shearing\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

        case 1: {
            printf("Enter translation factors (tx ty): ");
            scanf("%d %d", &tx, &ty);
            x1 += tx; x2 += tx;
            y1 += ty; y2 += ty;

            setcolor(GREEN);
            outtextxy(x2, y2 + 35, "After translation");
            bar3d(x1, y1, x2, y2, 25, 1);
            break;
        }

        case 2: {
            printf("Enter scaling factors (sx sy): ");
            scanf("%f %f", &sx, &sy);

            // Scale around bar center
            int cx = (x1 + x2)/2;
            int cy = (y1 + y2)/2;

            x1 = cx + (int)((x1 - cx) * sx);
            y1 = cy + (int)((y1 - cy) * sy);
            x2 = cx + (int)((x2 - cx) * sx);
            y2 = cy + (int)((y2 - cy) * sy);

            setcolor(GREEN);
            outtextxy(x2, y2 + 35, "After scaling");
            bar3d(x1, y1, x2, y2, 25, 1);
            break;
        }

        case 3: {
            printf("Enter rotation angle (degrees): ");
            scanf("%f", &angle);
            float rad = degrees_to_radians(angle);

            // Rotate around bar center
            int cx = (x1 + x2)/2;
            int cy = (y1 + y2)/2;

            int nx1 = cx + (int)((x1 - cx) * cos(rad) - (y1 - cy) * sin(rad));
            int ny1 = cy + (int)((x1 - cx) * sin(rad) + (y1 - cy) * cos(rad));

            int nx2 = cx + (int)((x2 - cx) * cos(rad) - (y2 - cy) * sin(rad));
            int ny2 = cy + (int)((x2 - cx) * sin(rad) + (y2 - cy) * cos(rad));

            x1 = nx1; y1 = ny1;
            x2 = nx2; y2 = ny2;

            setcolor(BLUE);
            outtextxy(x2, y2 + 35, "After rotation");
            bar3d(x1, y1, x2, y2, 25, 1);
            break;
        }

        case 4: {
            int axis;
            printf("1. Horizontal axis (flip vertically)\n2. Vertical axis (flip horizontally)\nEnter axis: ");
            scanf("%d", &axis);

            int midX = getmaxx()/2;
            int midY = getmaxy()/2;

            if(axis == 1) { // Horizontal flip
                y1 = 2*midY - y1;
                y2 = 2*midY - y2;
            } else if(axis == 2) { // Vertical flip
                x1 = 2*midX - x1;
                x2 = 2*midX - x2;
            } else {
                printf("Invalid choice\n");
                break;
            }

            setcolor(RED);
            outtextxy(x2, y2 + 35, "After reflection");
            bar3d(x1, y1, x2, y2, 25, 1);
            break;
        }

        case 5: {
            printf("Enter shearing factors (shx shy): ");
            scanf("%f %f", &shx, &shy);

            // Shear around bar center
            int cx = (x1 + x2)/2;
            int cy = (y1 + y2)/2;

            int nx1 = x1 + (int)(shx * (y1 - cy));
            int ny1 = y1 + (int)(shy * (x1 - cx));

            int nx2 = x2 + (int)(shx * (y2 - cy));
            int ny2 = y2 + (int)(shy * (x2 - cx));

            x1 = nx1; y1 = ny1;
            x2 = nx2; y2 = ny2;

            setcolor(YELLOW);
            outtextxy(x2, y2 + 35, "After shearing");
            bar3d(x1, y1, x2, y2, 25, 1);
            break;
        }

        case 6:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice\n");
        }

        // Wait for user to see result
        printf("Press Enter to continue...");
        while(getchar() != '\n'); // clear leftover '\n'
        getchar();

    } while(choice != 6);

    closegraph();
    return 0;
}