/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 66 Question: 116
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Write a program to take an integer array nums which contains only positive integers, and an integer target as inputs. The goal is to find two distinct indices i and j in the array such that nums[i] + nums[j] equals the target. Assume exactly one solution exists and return the indices in any order. Print the two indices separated by a space as output. If no solution exists, print "-1 -1".
*/
#include <stdio.h>

int main() {
    int nums[100], n, target;
    int index1 = -1, index2 = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {

            if (nums[i] + nums[j] == target) {
                index1 = i;
                index2 = j;
                break;
            }
        }

        if (index1 != -1) {
            break;
        }
    }

    printf("%d %d\n", index1, index2);

   return 0;
}
