/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 80 Question: 130
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
*/
#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int roll, marks, n;

    // Open file in write mode
    fp = fopen("students.txt", "w");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Write student records
    for (int i = 0; i < n; i++) {
        printf("\nEnter student %d details:\n", i + 1);

        printf("Name: ");
        scanf("%s", name);

        printf("Roll Number: ");
        scanf("%d", &roll);

        printf("Marks: ");
        scanf("%d", &marks);

        fprintf(fp, "%s %d %d\n", name, roll, marks);
    }

    fclose(fp);

    // Open file in read mode
    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("\nStudent Records:\n");

    // Read and display records
    while (fscanf(fp, "%s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s, Roll No: %d, Marks: %d\n",
               name, roll, marks);
    }

    fclose(fp);

    return 0;
}
