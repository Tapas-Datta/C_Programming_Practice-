#include <stdio.h>

int find_max(int numbers[], int size) {
    for (int x = 0; x < size; x++) {
        printf("Enter the number serially: ");
        scanf("%d", &numbers[x]);
    }

    int max = numbers[0];
    for (int x = 1; x < size; x++) {
        if (numbers[x] > max) {
            max = numbers[x];
        }
    }
    return max;
}

int main() {
    int numbers[100];
    int size;

    printf("Enter how many numbers you want to add (1-100): ");
    scanf("%d", &size);

    if (size < 1 || size > 100) {
        printf("Invalid size\n");
        return 1;
    }

    int final = find_max(numbers, size);

    printf("All numbers are: ");
    for (int x = 0; x < size; x++) {
        printf("%d ", numbers[x]);
    }
    printf("\nMaximum is: %d\n", final);
    return 0;
}