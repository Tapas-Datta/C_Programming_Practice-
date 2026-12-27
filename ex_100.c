#include<stdio.h>
int main (){
    int number[20];
    int count_1 = 0;
    int count_2 = 0;
    int count_3 = 0;
    int count_4 = 0;
    int count_5 = 0;
    for (int x = 0 ; x < 20 ; x++){
        printf("Enter the number serially: ");
        scanf("%d",&number[x]);

        if ( number[x] < 1 || number[x] > 5){
            printf("Score must be between 1 and 5\n");
            x--;
            continue;
        }
    }
    for (int x = 0 ; x < 20 ; x++){
        if (number[x] == 1){
            count_1++;
        }
        else if (number[x] == 2){
            count_2++;
        }
        else if (number[x] == 3){
            count_3++;
        }
        else if (number[x] == 4){
            count_4++;
        }
        else if (number[x] == 5){
            count_5++;
        }
    }
    printf("Score 1: %d\n",count_1);
    printf("Score 2: %d\n",count_2);
    printf("Score 3: %d\n",count_3);
    printf("Score 4: %d\n",count_4);
    printf("Score 5: %d\n",count_5);
    return 0;
}