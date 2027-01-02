// #include<stdio.h>
// int digits(int number){
//     int final = 0 ;
//     int reminder ;
//     while( number > 0){
//         reminder = number % 10 ;
//         final  = final * 10 + reminder ;
//         number = number / 10 ;
//     }
//     return final ;
// }
// int main () {
//     int num ;
//     printf("Enter the number: ");
//     scanf("%d",&num);
//     printf("%d",digits(num));
//     return 0;
// }


#include<stdio.h>
const char *prime_test( int number){
    if ( number < 2 ){
        return "not prime";
    }
    for ( int x = 2 ; x<= number / x; x++){
        if ( number % x == 0 ){
           return "Not Prime";
        }
        else{
            return "not prime";
        }
    }
}
int main () {
    int num ;
    printf("Enter the number: ");
    scanf("%d",&num);
    printf("%s",prime_test(num));
return 0;
}
