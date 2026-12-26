// #include<stdio.h>
// int main () {
//     int number;
//     int total = 0 ;
//     printf("Enter the number to see the sum: ");
//     scanf("%d",&number);
//     for ( int x = 0 ; x <= number; x++ ){
//         total += x;
//     }
//     printf("total is:%d\n",total);
//     return 0 ;
// }

// #include <stdio.h>
// int main() {
//     int number;
//     printf("Enter the number: ");
//     scanf("%d",&number);
//     for ( int x = 1 ; x <= 10 ; x++){
//         printf("%d * %d = %d\n", x , number , x * number);
//     }
//     return 0 ;
// }

// #include<stdio.h>
// int main () {
//     int number;
//     while(1){
//         printf("Enter the number: ");
//         scanf("%d",&number);
//     if ( number <= 0 ){
//         printf("Tha number is invalid\n");
//     }
//     else if ( number > 0){
//         printf("Accepted:%d",number);
//         break;
//     }
//     }
//     return 0 ;
// }

// #include<stdio.h>
// int main (){
//     int number ;
//     int result = 0 ;
//     printf("Enter your number: ");
//     scanf("%d",&number);
//     while(number != 0 ){
//         int reminder = number % 10;
//         result =  result * 10 + reminder;
//         number = number / 10 ;
//     }
//     printf("The reverse number is:%d",result);
//     return 0 ;
// }

#include <stdio.h>
int main () {
    int number;
    int found = 0;
    printf("Enter the number: ");
    scanf("%d",&number);
    if (number < 2){
        printf("Please enter a number greater than or equal to 2");
        return 0;
    }
    for (int x = 2; x < number; x++){
        if (number % x == 0){
            found = 1;
            break;
        }
    }

    if (found == 0){
        printf("The number is prime");
    }
    else{
        printf("The number is not prime");
    }

    return 0;
}