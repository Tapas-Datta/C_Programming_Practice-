#include <stdio.h>
int main() {
    int seconds;
    int minutes;
    int hours;
    printf("Enter the hours, please: ");
    scanf("%d", &hours);
    if (hours < 0 || hours > 23) {
        printf("Please enter valid hours");
        return 0;
    }
    printf("Enter the minutes, please: ");
    scanf("%d", &minutes);
    if (minutes < 0 || minutes > 59) {
        printf("Enter valid minutes");
        return 0;
    }
    printf("Enter the seconds, please: ");
    scanf("%d", &seconds);
    if (seconds < 0 || seconds > 59) {
        printf("Enter valid seconds");
        return 0;
    }
    else {
        printf("Valid Time\n");
        printf("Time: %02d:%02d:%02d\n", hours, minutes, seconds);
    }
    return 0;
}