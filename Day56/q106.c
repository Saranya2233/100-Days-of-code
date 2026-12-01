/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 56 Question: 106
 * Date : 1-12-2026
 *
 * PROBLEM STATEMENT:Write a program to take an array arr[] of integers as input, the task is to find the next greater element for each element of the array in order of their appearance in the array. Next greater element of an element in the array is the nearest element on the right which is greater than the current element. If there does not exist next greater of current element, then next greater element for current element is -1.
*/
#include <stdio.h>

int main() {
    int arr[100], n;
    int nextGreater;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        nextGreater = -1;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                nextGreater = arr[j];
                break;
            }
        }

        printf("%d ", nextGreater);
    }

    return 0;
}
