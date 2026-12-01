/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 69 Question: 119
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
*/
#include <stdio.h>

int main() {
    int arr[100], freq[1000] = {0};
    int n, repeated = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (freq[arr[i]] == 1) {
            repeated = arr[i];
        }

        freq[arr[i]]++;
    }

    printf("%d\n", repeated);

    return 0;
}
