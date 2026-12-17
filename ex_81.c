#include<stdio.h>
int main(){
    int number;
    int binary_list[32];
    int count = 0;
    printf("Enter the number: ");
    scanf("%d",&number);
    while ( number > 0){
        int reminder =  number %2 ;
        binary_list[count] =reminder;
        number = number / 2;
        count += 1;
    }
    int count_1 = 0;
    int count_2 = 0 ;
     for ( int x = 0 ; x<count ; x++){
    if (binary_list[x] == 1){
    count_1 +=1 ;
    }
    else if (binary_list[x] == 0){
    count_2 += 1;
}
     }
    for (int x = count - 1; x >= 0; x--){
    printf("%d", binary_list[x]);
}
    printf("\n");
    printf("total 1 is:%d\n",count_1);
    printf("total 0 is:%d\n",count_2);
    return 0;
}
