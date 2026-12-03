
#include <stdio.h>
int main () {
    int number[10];
    int x;
    int y;
    int pair [10];
    int pair_1 [10];
    int list;
    int count = 1 ;
    int max_count = 1;
    int start = 0;
    int max_start = 0;

    for(x= 0 ; x < 10 ; x++){
        printf("Enter your 10 numbers: ");
        scanf("%d",&number[x]);
    }

    for(x = 0 ; x < 9 ; x++){
        for ( y = x+1 ; y < x+2 ; y++){

            if (number[x] < number[y]){
                count += 1;
            }
            else {
                count = 1;
                start = y;
            }

            if(count > max_count){
                max_count = count;
                max_start = start;
            }
        }
    }

    printf("\nThe sequence is: ");

    for(x = max_start ; x < max_start + max_count ; x++){
        printf("%d ",number[x]);
    }

    printf("\nThe length of that: %d\n",max_count);

    return 0;
}
