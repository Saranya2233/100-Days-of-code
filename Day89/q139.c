/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 89 Question: 139
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Show that enums store integers by printing assigned values.
*/
#include <stdio.h>

enum Days {
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY
};

int main() {
    printf("MONDAY = %d\n", MONDAY);
    printf("TUESDAY = %d\n", TUESDAY);
    printf("WEDNESDAY = %d\n", WEDNESDAY);
    printf("THURSDAY = %d\n", THURSDAY);

    return 0;
}
