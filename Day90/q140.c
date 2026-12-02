/*
 * Name : Saranya
 * Roll : 590041598
 * Day : 90 Question: 140
 * Date : 2-12-2026
 *
 * PROBLEM STATEMENT:Define a struct with enum Gender and print person's gender.
*/
#include <stdio.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person p;
    int choice;

    printf("Enter name: ");
    scanf("%s", p.name);

    printf("Enter gender (0-MALE, 1-FEMALE, 2-OTHER): ");
    scanf("%d", &choice);

    p.gender = choice;

    printf("Name: %s\n", p.name);

    if (p.gender == MALE)
        printf("Gender: Male\n");
    else if (p.gender == FEMALE)
        printf("Gender: Female\n");
    else if (p.gender == OTHER)
        printf("Gender: Other\n");
    else
        printf("Invalid Gender\n");

    return 0;
}
