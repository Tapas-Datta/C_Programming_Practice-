#include <stdio.h>
#include <string.h>

int main() {
    char username[16];

    printf("Enter the user name: ");
    scanf("%15[^\n]", username);

    if (strlen(username) < 6 || strlen(username) > 15) {
        printf("Not enough");
        return 0;
    }

    if (strlen(username) >= 6 && strlen(username) <= 15) {
        printf("Valid");
    }
    else {
        printf("Not Valid");
    }

    return 0;
}