/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 74 Question: 124
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
*/
#include <stdio.h>

int main() {
    FILE *source, *destination;
    char sourceName[100], destinationName[100];
    int ch;

    printf("Enter source filename: ");
    scanf("%s", sourceName);

    printf("Enter destination filename: ");
    scanf("%s", destinationName);

    // Open source file in read mode
    source = fopen(sourceName, "r");

    if (source == NULL) {
        printf("Source file cannot be opened.\n");
        return 1;
    }

    // Open destination file in write mode
    destination = fopen(destinationName, "w");

    if (destination == NULL) {
        printf("Destination file cannot be opened.\n");
        fclose(source);
        return 1;
    }

    // Copy character by character
    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, destination);
    }

    fclose(source);
    fclose(destination);

    printf("File copied successfully.\n");

    return 0;
}
