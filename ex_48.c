#include <stdio.h>

int main() {
    int slot[6] = {0};
    int i;
    int choice;
    int slot_number;
    char reg[16];

    for (i = 0; i < 6; i++) {
        printf("===== PARKING LOT SYSTEM =====\n");
        printf("1. Park a Vehicle\n");
        printf("2. Remove a Vehicle\n");
        printf("3. Display Parking Status\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter the slot: ");
            scanf("%d", &slot_number);

            if (slot_number < 1 || slot_number > 6) {
                printf("Invalid slot number!\n");
                continue;
            }

            if (slot[slot_number - 1] != 0) {
                printf("Slot is already occupied!\n");
                continue;
            }

            printf("Enter the reg num: ");
            scanf(" %15[^\n]", reg);

            slot[slot_number - 1] = 1;

            printf("Vehicle parked successfully!\n");
        }
        else if (choice == 4) {
            break;
        }
    }

    return 0;
}