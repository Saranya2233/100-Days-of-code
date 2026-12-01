/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 77 Question: 127
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.
*/
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *input, *output;
    int ch;

    // Open input file in read mode
    input = fopen("input.txt", "r");

    if (input == NULL) {
        printf("Error opening input.txt\n");
        return 1;
    }

    // Open output file in write mode
    output = fopen("output.txt", "w");

    if (output == NULL) {
        printf("Error opening output.txt\n");
        fclose(input);
        return 1;
    }

    // Read, convert and write character by character
    while ((ch = fgetc(input)) != EOF) {
        ch = toupper(ch);
        fputc(ch, output);
    }

    fclose(input);
    fclose(output);

    printf("Text converted to uppercase successfully.\n");

    return 0;
}

