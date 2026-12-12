# include <stdio.h>
# include <string.h>
int main (){
    int number;
    int count = 0 ;
    int count_1 = 0;
    printf("Enter how many stock management you want  to do?");
    scanf("%d",&number);
    char medicine_id[number][100];
    char medicine_name[number][100];
    int quantity[number];

    for (int x = 0 ; x < number ; x++){
        printf("Enter the medicine id");
        scanf(" %99[^\n]",medicine_id[x]);
        for (int y = 0 ; y < x ; y++){
            if (strcmp(medicine_id[x] , medicine_id[y]) == 0){
                printf("id are already exists: ");
                return 0 ;
            }
        }
        printf("Enter the medicine name: ");
        scanf(" %99[^\n]",medicine_name[x]);
        printf("Enter the quantity: ");
        scanf("%d",& quantity[x]);
        if (number <= 0){
    printf("Invalid number");
    return 0;
}
        if (quantity[x] < 0 ){
            printf("Stock quantity can not be negative: ");
            return 0 ;
        }
        if ( quantity[x] == 0 ){
            count += 1; 
        }
        if (quantity[x] > 20 ){
            count_1 += 1 ;
        }
    }
    int total_stock = 0;
    for (int z = 0 ; z < number ; z++ ){
        total_stock += quantity[z];
    }
    int high = quantity[0];
    int high_index = 0;
    for(int k = 0 ; k < number ; k++){
        if (quantity[k] > high){
            high= quantity[k];
            high_index = k ; 
        }
    }
    float average_quantity = (float) total_stock / number;
    printf("Total empty stock is:%d\n",count);
    printf("Total stock is:%d\n",total_stock);
    printf("Stock more than 20 is:%d\n",count_1);
    printf("The average stock quantity is:%.2f\n",average_quantity);
    printf("Highest quantity medicine stock is:%s\n",medicine_id[high_index]);
    printf("Highest quantity medicine stock name is:%s\n",medicine_name[high_index]);
    return 0 ;
}