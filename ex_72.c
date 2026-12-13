#include<stdio.h>
#include<string.h>
int main () {
    int number;
    printf("Enter how many : ");
    scanf("%d",&number);
    if (number <= 0){
    printf("Invalid number");
    return 0;
}

    char name[number][100];
    char order_id[number][100];
    char order_status[number][100];
    int price[number];

    for (int i = 0 ; i < number ; i++){
    printf("Enter your customer name: ");
    scanf(" %99[^\n]",name[i]);
    printf("Enter your order ID: ");
    scanf(" %99[^\n]",order_id[i]);
    for(int y = 0 ; y < i ; y++ ){
        if (strcmp(order_id[i] , order_id[y]) == 0){
            printf("order id already exists");
            return 0;
        }
    }
    printf("enter the product price: ");
    scanf("%d",&price[i]);
    if(price[i] < 0){
        printf("Price can not be negative");
        return 0 ;
    }
    printf("Enter the order status: ");
    scanf(" %99[^\n]",order_status[i]);
        if (strcmp(order_status[i] , "pending") != 0 &&
            strcmp(order_status[i] , "shipped") != 0 &&
            strcmp(order_status[i] , "delivered") != 0 &&
            strcmp(order_status[i] , "cancelled") != 0){
                printf("Order status is nit valid");
                return 0 ;
            }
        }
        int total = 0 ;
        int pending_count = 0 ;
        int shipped_count = 0;
        int delivered_count  = 0;
        int cancelled_count = 0;
        int highest = price[0];
        int index = 0;

        for (int j = 0 ; j < number ; j++){
            total +=price[j];
        if (price[j] > highest){
            highest = price[j];
            index = j;
        }
        if (strcmp(order_status[j] , "pending") == 0){
            pending_count += 1;
        }
        else if (strcmp(order_status[j] , "shipped") == 0){
            shipped_count +=1 ;
        }
        else if (strcmp(order_status[j] , "delivered") == 0){
            delivered_count += 1;
        }
        else if(strcmp(order_status[j] , "cancelled") == 0){
            cancelled_count += 1;
        }
        }
        float average = (float) total /number;
        printf("Total pending is:%d\n",pending_count);
        printf("Total shipped is:%d\n",shipped_count);
        printf("Total  delivered is:%d\n",delivered_count);
        printf("Total cancel is:%d\n",cancelled_count);
        printf("Total Price is:%d\n",total);
        printf("Average is:%.2f\n",average);
        printf("Hoighest price order is%s\n",order_id[index]);
        printf("Customer Name: %s\n",name[index]);
        return 0 ;

}