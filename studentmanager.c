#include <stdio.h>

struct studentdetails {
    int marks[5];
    char name[20];
    int total;
    float average;
};

int main() {
    struct studentdetails s;

    printf("=== Student Marks Management System ===\n\n");
    printf("Enter student name: ");
    scanf("%19s", s.name);

    printf("Enter marks of 5 subjects (0-100):\n");
    s.total = 0;
    for (int i = 0; i < 5; i++) {
        do {
            printf("Subject %d: ", i + 1);
            scanf("%d", &s.marks[i]);
            if (s.marks[i] < 0 || s.marks[i] > 100) {
                printf("Marks must be between 0 and 100. Try again.\n");
            }
        } while (s.marks[i] < 0 || s.marks[i] > 100);

        s.total += s.marks[i];
    }

    s.average = s.total / 5.0;

    char grade;
    if (s.average >= 75) grade = 'A';
    else if (s.average >= 60) grade = 'B';
    else if (s.average >= 40) grade = 'C';
    else grade = 'F';

                                     
    int highest = s.marks[0], lowest = s.marks[0];
    for (int i = 1; i < 5; i++) {
        if (s.marks[i] > highest) highest = s.marks[i];
        if (s.marks[i] < lowest) lowest = s.marks[i];
    }
    printf("\n----Result----\n");
    printf("Name: %s\n", s.name);
    for (int i = 0; i < 5; i++) {
        printf("Marks in subject %d: %d\n", i + 1, s.marks[i]);
    }
    printf("Total: %d\n", s.total);
    printf("Average: %.2f\n", s.average);
    printf("Grade: %c\n", grade);

    printf("Highest: %d\n", highest);
    printf("Lowest: %d\n", lowest);
    return 0;
}
//add grade calculation

