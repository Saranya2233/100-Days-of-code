/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 55 Question: 105
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
 */
#include <stdio.h>

int main() {
    int nums[100], n;
    int candidate = 0, count = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Find possible majority element
    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = nums[i];
            count = 1;
        }
        else if (nums[i] == candidate) {
            count++;
        }
        else {
            count--;
        }
    }

    // Check if candidate is actually a majority element
    count = 0;

    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) {
            count++;
        }
    }

    if (count > n / 2) {
        printf("%d\n", candidate);
    }
    else {
        printf("-1\n");
    }

    return 0;
}
