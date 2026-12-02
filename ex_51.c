
# include <stdio.h>
#include <string.h>

int main (){
    int product_id[7];
    int i ;
    int search_id ;

    for (i = 0; i < 7; i++) {
        printf("enter your product id: ");
        scanf("%d",&product_id[i]);
    }

    printf("you all id are\n");

    for (i = 0; i < 7; i++) {
        printf("product store:%d\n",product_id[i]);
    }

    int count = 0;

    printf("search id: ");
    scanf("%d",&search_id);

    for (i = 0; i < 7; i++) {

        if (search_id == product_id[i]){
            printf("product found\n");
            printf("Position: %d\n", i + 1);
            count += 1;
        }
    }

    if (count == 0) {
        printf("Product Not Found\n");
    }

    printf("Total Occurrences: %d\n", count);

    return 0 ;
}
