/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 82 Question: 132
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
*/
#include <stdio.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};

int main() {
    enum TrafficLight light;
    int choice;

    printf("Enter traffic light (0-RED, 1-YELLOW, 2-GREEN): ");
    scanf("%d", &choice);

    light = choice;

    switch (light) {
        case RED:
            printf("Stop\n");
            break;

        case YELLOW:
            printf("Wait\n");
            break;

        case GREEN:
            printf("Go\n");
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
