#include <stdio.h>

int main() {
    int marks[5], total = 0, fail = 0;
    float percentage;
    char grade;

    for (int i = 0; i < 5; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
        if (marks[i] < 40) fail++;
    }

    percentage = total / 5.0;

    if (fail > 1) {
        printf("Repeat Year\n");
    } else {
        if (percentage >= 90) grade = 'A';
        else if (percentage >= 80) grade = 'B';
        else if (percentage >= 70) grade = 'C';
        else if (percentage >= 60) grade = 'D';
        else grade = 'F';

        printf("Grade: %c\n", grade);
    }

    return 0;
}