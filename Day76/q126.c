/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 76 Question: 126
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.
*/
#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    char ch;

    printf("Enter filename: ");
    scanf("%s", filename);

    // Open file in read mode
    fp = fopen(filename, "r");

    // Check if file exists
    if (fp == NULL) {
        printf("Error: File does not exist.\n");
        return 1;
    }

    printf("File content:\n");

    // Read and display file content
    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}
