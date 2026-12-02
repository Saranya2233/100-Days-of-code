/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 88 Question: 138
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Print all enum names and integer values using a loop.
*/
#include <stdio.h>

enum Color {
    RED,
    GREEN,
    BLUE,
    YELLOW
};

int main() {
    char *names[] = {"RED", "GREEN", "BLUE", "YELLOW"};

    for (int i = RED; i <= YELLOW; i++) {
        printf("%s = %d\n", names[i], i);
    }

    return 0;
}
