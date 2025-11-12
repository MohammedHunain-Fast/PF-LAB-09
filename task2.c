#include <stdio.h>

float calculateAverage(int marks1, int marks2, int marks3);

int main() {
    int marks1, marks2, marks3;

    printf("Enter marks for subject 1: ");
    scanf("%d", &marks1);
    printf("Enter marks for subject 2: ");
    scanf("%d", &marks2);
    printf("Enter marks for subject 3: ");
    scanf("%d", &marks3);

    calculateAverage(marks1, marks2, marks3);

    return 0;
}

float calculateAverage(int marks1, int marks2, int marks3) {
    float average = (marks1 + marks2 + marks3) / 3.0;

    if (average >= 50 && marks1 >= 40 && marks2 >= 40 && marks3 >= 40) {
        printf("PASS\n");
    } else {
        printf("FAIL\n");
        if (average < 50) {
            printf("Reason: Average is below 50.\n");
        }
        if (marks1 < 40) {
            printf("Reason: Subject 1 marks are below 40.\n");
        }
        if (marks2 < 40) {
            printf("Reason: Subject 2 marks are below 40.\n");
        }
        if (marks3 < 40) {
            printf("Reason: Subject 3 marks are below 40.\n");
        }
    }

    return average;
}
