/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 57 Question: 107
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Write a program to take an array arr[] of integers as input, the task is to find the previous greater element for each element of the array in order of their appearance in the array. Previous greater element of an element in the array is the nearest element on the left which is greater than the current element. If there does not exist next greater of current element, then previous greater element for current element is -1
*/
#include <stdio.h>

int main() {
    int arr[100], n;
    int previousGreater;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        previousGreater = -1;

        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                previousGreater = arr[j];
                break;
            }
        }

        printf("%d ", previousGreater);
    }

    return 0;
}
