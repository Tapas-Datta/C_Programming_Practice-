#include <stdio.h>

int main() {
    int stack[10];
    int top = -1;
    int choice;
    int number;
    while (1) {
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);
        if (choice == 1) {
            if (top == 9) {
                printf("Stack is full!\n");
            }
            else {
                printf("Enter number: ");
                scanf("%d", &number);
                top++;
                stack[top] = number;
                printf("Number added successfully.\n");
            }
        }
        else if (choice == 2) {
            if (top == -1) {
                printf("Stack is empty!\n");
            }
            else {
                printf("Removed: %d\n", stack[top]);
                top--;
            }
        }
        else if (choice == 3) {
            if (top == -1) {
                printf("Stack is empty!\n");
            }
            else {
                printf("Top element: %d\n", stack[top]);
            }
        }
        else if (choice == 4) {
            if (top == -1) {
                printf("Stack is empty!\n");
            }
            else {
                printf("Stack elements: ");

                for (int x = 0; x <= top; x++) {
                    printf("%d ", stack[x]);
                }

                printf("\n");
            }
        }
        else if (choice == 5) {
            printf("Program closed.\n");
            return 0;
        }
        else {
            printf("Invalid choice!\n");
        }
    }
    return 0;
}