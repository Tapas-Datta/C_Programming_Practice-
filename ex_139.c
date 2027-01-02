#include<stdio.h>
int main () {
    int number ;
    int total = 0 ;
    printf("Enter the number to till N: ");
    scanf("%d",&number);
    for ( int x = 1; x <= number ;  x++){
        total += x ;
    }
    printf("total is:%d",total);
    return 0 ;
}


#include<stdio.h>
int  multiplication_table(int number){
    for ( int x = 1 ; x<= 10 ; x++){
        printf("%d * %d = %d\n", number , x , number * x);
    }
    return 0 ;
}
int main () {
    int num;
    printf("Enter the number to see the table: ");
    scanf("%d",&num);
    multiplication_table(num);
    return 0 ;
}



#include<stdio.h>
int input_validation(int number){
    while (1){
        if ( number <= 0){
            printf("Invalid value. Try again.\n");
            scanf("%d", &number);

        }
        else{
            return 1 ;
        }
        }
    }

int main () {
    int num ;
    printf("Enter the number: ");
    scanf("%d",&num);
    input_validation(num);
    return 0;
}
