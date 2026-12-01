/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 70 Question: 120
 * Date : 2-12-2026
 *
 * PROBLEM STATEMEN: Write a program to take a string input. Change it to sentence case.
*/
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int newSentence = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {

        if (newSentence && isalpha(str[i])) {
            str[i] = toupper(str[i]);
            newSentence = 0;
        }
        else if (isalpha(str[i])) {
            str[i] = tolower(str[i]);
        }

        if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            newSentence = 1;
        }
    }

    printf("%s", str);

    return 0;
}
