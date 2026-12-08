#include<stdio.h>
# include<string.h>
int main () {
    int table_number[8];
    char table_status[12][8] ; 
    int count_reser = 0 ;
    int count_avail = 0 ;
    for (int x = 0 ; x < 8 ; x++){
        printf("Ente the table number: ");
        scanf("%d",&table_number[x]);
        for (int y = 0 ; y < x ; y++){
        if (table_number[x] == table_number[y]){
            printf("Enter the valid number and room number is already exists\n");
            return 0 ;
        }
    }
        printf("Enter your table status: ");
        scanf(" %11[^\n]",table_status[x]);
        if (strcmp(table_status[x],"reserved") != 0 && 
            strcmp(table_status[x],"available") != 0 ) {
            printf("Room status is not valid\n");
            return 0;
        }
}

        for (int x = 0 ; x < 8 ; x++){
            if (strcmp(table_status[x] , "reserved") == 0){
            count_reser +=1 ;
            printf("Reserved table number: %d\n", table_number[x]);
        }
            else if (strcmp(table_status[x] , "available") == 0 ){
            count_avail +=1 ; 
        }
        }

        printf("Total reserves number is:%d\n",count_reser);
        printf("Total avaialable number is;%d\n",count_avail);
        if (count_avail > count_reser){
            printf("Total avail is more than reserved:%d",count_avail);
        }
        else if (count_reser > count_avail){
            printf("Total reserbved  is more than available:%d",count_reser);  
        }
        else {
            printf("Both are equal");
        }

    return 0 ;
}