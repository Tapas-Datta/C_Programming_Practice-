# include <stdio.h>

int main () {
    char name[100] ;
    int ticket ;
    int age;
    int ticket_price = 10;
    int discount;
    printf("Enter the name: ");
    scanf(" %99[^\n]",name);
    printf("Enter how many ticket you want to book: ");
    scanf("%d",&ticket);
    if (ticket <= 0 ){
        printf("Please,check again");
        return 0;
    }
    printf("Enter your age: ");
    scanf("%d",&age);
    if (age <= 0 ){
        printf("age can not be negative");
        return 0 ;
    }
    if ( age <= 12 ) {
        discount = ticket_price * 0.50;
    }
    else if ( age >= 60){
        discount = ticket_price * 0.25 ;
    }
    else {
        discount = 0;
    }
    int final_bill = ticket_price - discount;
    int total_bill = final_bill * ticket;
    printf("price per ticket: %d\n",final_bill) ;
    printf("Total Bill:%d\n",total_bill);
    printf("Name:%s\n",name);
    printf("Ticket:%d",ticket);

return 0 ;
}