#include<stdio.h>
int main(){
    int number_list[20];
for (int x = 0 ; x < 20 ; x++){
    printf("Enter the number serially: ");
    scanf("%d",&number_list[x]);
    if ( number_list[x] < 1 || number_list[x] > 5 ){
        printf("Number can not be except betweeen 1 to 5\n");
        x--;
        continue;
    }
}
    int count_1 =0;
    int count_2 =0;
    int count_3 =0;
    int count_4 =0;
    int count_5 =0;
for ( int y = 0 ; y < 20 ; y++){
    if ( number_list[y] == 1){
        count_1 += 1;
    }
    else if ( number_list[y] == 2){
        count_2 += 1;
    }
    else if ( number_list[y] == 3){
        count_3 += 1;
    }
    else if ( number_list[y] == 4){
        count_4 += 1;
    }
    else if ( number_list[y] == 5){
        count_5 += 1;
    }
}
    printf("total 1:%d\n",count_1);
    printf("total 2:%d\n",count_2);
    printf("total 3:%d\n",count_3);
    printf("total 4:%d\n",count_4);
    printf("total 5:%d\n",count_5);
    return 0;
}