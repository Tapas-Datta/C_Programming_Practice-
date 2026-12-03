# include <stdio.h>
int main () {
    int num[8];
    int x;
    int traget_number = 7;
    int total = 0 ;
    int index_sum ;
    int y;
    int found = 0;
    for ( x = 0 ; x < 8 ; x++){
        printf("Enter the number serailly: ");
        scanf("%d",&num[x]);
    }
    printf("All number are\n");
    for ( x = 0 ; x < 8 ; x++){
        total += num[x];
    }
     printf("Total sum of is:%d\n",total);
    for ( x = 0 ; x < 8 ; x++){
        for ( y = x + 1 ; y < 8 ; y++){
            index_sum = num[x] + num[y];
            if (index_sum ==  traget_number){
                printf("pair is %d + %d = %d",num[x],num[y],index_sum);
                found += 1;
      }
        }
    }

    if (found == 0){
        printf("No result matching\n");
    }

    printf("Total pairs found: %d\n",found);

    return 0;
}