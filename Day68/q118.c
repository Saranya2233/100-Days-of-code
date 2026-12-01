/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 68 Question: 118
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
*/
#include <stdio.h>

int main() {
    int arr[100], n;
    int sum = 0, expectedSum;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    // Sum of numbers from 0 to n
    expectedSum = n * (n + 1) / 2;

    // Missing number
    printf("%d\n", expectedSum - sum);

    return 0;
}
