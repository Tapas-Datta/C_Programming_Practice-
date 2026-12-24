#include <stdio.h>
int main() {
    int number;
    printf("Enter how many times you want to check: ");
    scanf("%d", &number);
    int number_list[number];
    int number_1;
    for (int x = 0; x < number; x++) {
        printf("Enter the number serially: ");
        scanf("%d", &number_1);
        int found = 0;
        for (int z = 0; z < x; z++) {
            if (number_1 == number_list[z]) {
                found = 1;
                break;
            }
        }

        if (found) {
            printf("Same number is not allowed!\n");
            x--;                 
        } else {
            number_list[x] = number_1;   
        }
    }

    printf("All numbers are:\n");
    for (int y = 0; y < number; y++) {
        printf("%d. %d\n", y, number_list[y]);
    }

    return 0;
}