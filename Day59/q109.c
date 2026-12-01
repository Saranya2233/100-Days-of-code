/* 
 * Name : Saranya
 * Roll : 590041598
 * Day : 59 Question: 109
 * Date : 2-12-2026
 * 
 * PROBLEM STATEMENT:Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k
*/
#include <stdio.h>

int main() {
    int arr[100], n, k;
    int sum = 0, maxSum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("-1\n");
        return 0;
    }

    // Sum of first subarray of size k
    for (int i = 0; i < k; i++) {
        sum += arr[i];
    }

    maxSum = sum;

    // Find sum of remaining subarrays
    for (int i = k; i < n; i++) {
        sum = sum + arr[i] - arr[i - k];

        if (sum > maxSum) {
            maxSum = sum;
        }
    }

    printf("%d\n", maxSum);

    return 0;
}
