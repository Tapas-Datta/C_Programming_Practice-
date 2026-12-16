#include <stdio.h>
#include <string.h>
int main() {
    char student_id[10][100];
    int score[10];
    for (int x = 0; x < 10; x++) {
        printf("Enter student ID: ");
        scanf(" %99[^\n]", student_id[x]);
        for (int y = 0; y < x; y++) {
            if (strcmp(student_id[x], student_id[y]) == 0) {
                printf("Student ID already exists\n");
                return 0;
            }
        }
        printf("Enter student score: ");
        scanf("%d", &score[x]);
        if (score[x] < 0 || score[x] > 100) {
            printf("Invalid score\n");
            return 0;
        }
    }
    int total = 0;
    int count = 0;
    int count_1 = 0;
    int highest = score[0];
    for (int x = 0; x < 10; x++) {
        total += score[x];
        if (score[x] >= 80) {
            count++;
        }
        if (score[x] < 40) {
            count_1++;
        }
        if (score[x] > highest) {
            highest = score[x];
        }
    }
    float average = (float) total / 10;
    printf("\nTotal score: %d\n", total);
    printf("Average score: %.2f\n", average);
    printf("Students scoring 80 or above: %d\n", count);
    printf("Students scoring below 40: %d\n", count_1);
    printf("Highest score: %d\n", highest);

    printf("Student(s) with highest score:\n");

    for (int x = 0; x < 10; x++) {
        if (score[x] == highest) {
            printf("Student ID: %s\n", student_id[x]);
        }
    }

    return 0;
}