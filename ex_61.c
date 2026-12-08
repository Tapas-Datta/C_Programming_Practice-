#include <stdio.h>

int main () {
    int total_book_seat = 0;
    int seat_available;
    int book_seat;

    while (total_book_seat < 50) {
        printf("Enter how many seat available: ");
        scanf("%d",&seat_available);

        printf("Enter how many seats you want to book: ");
        scanf("%d",&book_seat);

        if (book_seat <= 0) {
            printf("Invalid booking\n");
        }
        else if (book_seat > seat_available) {
            printf("Booking not successful\n");
        }
        else {
            total_book_seat += book_seat;
            printf("Booking Successful\n");
        }

        printf("Total booked seats: %d\n",total_book_seat);
    }

    return 0;
}