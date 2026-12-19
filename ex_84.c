#include<stdio.h>
#include<string.h>
int main (){
    int number;
    printf("Enter how many student details you want to add: ");
    scanf("%d",&number);
    if (number <= 0){
        printf("Invalid number of students");
        return 0;
    }
    int results[number];
    char student_id[number][100];
    int total = 0;
    int passed = 0;
    int failled = 0;
    FILE *fp;
    fp = fopen("results.txt", "w");
    if (fp == NULL){
        printf("File could not be opened");
        return 0;
    }
    for (int x = 0; x < number; x++){
        printf("Enter the student id: ");
        scanf(" %99[^\n]",student_id[x]);
        for (int y = 0; y < x; y++){
            if (strcmp(student_id[x], student_id[y]) == 0){
                printf("Student ID already exists");
                fclose(fp);
                return 0;
            }
        }
        printf("Enter the marks serially: ");
        scanf("%d",&results[x]);

        if (results[x] < 0 || results[x] > 100){
            printf("Invalid marks");
            fclose(fp);
            return 0;
        }
        total += results[x];
        fprintf(fp, "%s %d\n", student_id[x], results[x]);
    }
    fclose(fp);
    fp = fopen("results.txt", "r");
    if (fp == NULL){
        printf("File could not be opened");
        return 0;
    }
    int mark;
    int highest = -1;
    int lowest = 101;
    char id[100];
    char highest_id[100];

    total = 0;

    printf("\nStudent records from file:\n");

    while (fscanf(fp, "%99s %d", id, &mark) == 2){

        printf("Student ID: %s | Marks: %d\n", id, mark);

        total += mark;

        if (mark > highest){
            highest = mark;
            strcpy(highest_id, id);
        }

        if (mark < lowest){
            lowest = mark;
        }

        if (mark >= 40){
            passed++;
        }
        else{
            failled++;
        }
    }
    fclose(fp);
    float average = (float) total / number;
    printf("\nTotal marks: %d\n", total);
    printf("Average: %.2f\n", average);
    printf("Highest marks: %d\n", highest);
    printf("Highest mark student's ID: %s\n", highest_id);
    printf("Lowest marks: %d\n", lowest);
    printf("Total passed: %d\n", passed);
    printf("Total failed: %d\n", failled);
    return 0;
}