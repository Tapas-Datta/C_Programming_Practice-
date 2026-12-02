
#include <stdio.h>
#include <string.h>

int main() {

    char days[7][10];
    int i;
    int mm_1, mm_2, mm_3;
    int total_rainfall[7];
    int all_rainfall = 0;

    for (i = 0; i < 7; i++) {

        printf("Enter the day name: ");
        scanf(" %9[^\n]", days[i]);

        printf("Enter the morning rainfall in MM: ");
        scanf("%d", &mm_1);

        printf("Enter the afternoon rainfall in MM: ");
        scanf("%d", &mm_2);

        printf("Enter the evening rainfall in MM: ");
        scanf("%d", &mm_3);

        total_rainfall[i] = mm_1 + mm_2 + mm_3;

        double rain = (mm_1 + mm_2 + mm_3) / 3.0;

        printf("Average rainfall: %.2f\n", rain);
    }

    int max_rainfall = total_rainfall[0];
    int max_index = 0;

    printf("\n===== WEEKLY RAINFALL =====\n");

    for (i = 0; i < 7; i++) {

        printf("%s: %d MM\n", days[i], total_rainfall[i]);

        all_rainfall += total_rainfall[i];

        if (total_rainfall[i] > max_rainfall) {

            max_rainfall = total_rainfall[i];
            max_index = i;
        }
    }

    printf("\nTotal Rainfall: %d MM\n", all_rainfall);
    printf("Maximum Rainfall: %d MM\n", max_rainfall);
    printf("Wettest Day: %s\n", days[max_index]);

    return 0;
}
