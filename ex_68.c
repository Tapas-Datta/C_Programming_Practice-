#include<stdio.h>
#include<string.h>
int main () {
    char product_id[100] [5];
    int available_number[5];
    for (int x = 0 ; x < 5 ; x++){
        printf("Enter the product ID: ");
        scanf(" %99[^\n]",product_id[x]);
        for (int y = 0 ; y < x ; y++){
            if (strcmp(product_id[x] , product_id[y]) == 0){
            printf("Product are alreay exists: ");
            return 0 ;
        }
        }
        printf("Enter the available priduct quantity: ");
        scanf("%d",&available_number[x]);
        if (available_number[x] < 0){
            printf("Available number can not be negative: ");
            return 0 ;
        }
    }

    int total_quantity = 0;
    int product_out_of_stock = 0;
    int under_10_product = 0 ;
    int high_index = 0;
    int highest = available_number[0];
    for (int z = 0 ; z < 5 ; z++){
        total_quantity += available_number[z];
        if (available_number[z] == 0){
            product_out_of_stock += 1;
        }
         if (available_number[z] < 10){
             under_10_product += 1;
         }
             
        if ( available_number[z] > highest){
            highest = available_number[z];
            high_index = z;
        }
}
    float average_quantity = (float)total_quantity / 5;
    printf("total quantity:%d\n",total_quantity);
    printf("Product out of stock is:%d\n",product_out_of_stock);
    printf("product under 10:%d\n",under_10_product);
    printf("Average quantity is:%.2f\n",average_quantity);
    printf("Highest quantity is:%d\n",highest);
    printf("highest quanttity priduxt id ia:%s\n",product_id[high_index]);

return 0 ;
}
