/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 79 Question: 129
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.
*/
#include <stdio.h>

int main() {
    FILE *fp;
    int num, sum = 0, count = 0;
    float average;

    fp = fopen("numbers.txt", "r");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    // Read integers until end of file
    while (fscanf(fp, "%d", &num) == 1) {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    if (count > 0) {
        average = (float)sum / count;

        printf("Sum = %d\n", sum);
        printf("Average = %.2f\n", average);
    }
    else {
        printf("File contains no integers.\n");
    }

    return 0;
}
