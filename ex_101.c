#include<stdio.h>
int add(int a ,int b){
    int result = a+b;
    return result;
}
int main (){
    int answer;
    answer = add( 10,20);
     printf("Result: %d\n", answer);

    return 0;
}


#include<stdio.h>
int add(int x){
    int square = x * x;
    return square;
}
int main () {
    int final;
    final = add(5);
    printf("Result: %d\n", final);
    return 0;
}


#include<stdio.h>
int find_max(int x,int y){
    if ( x > y){
        return x;  
    }
    else{
        return y;
    }
}
int main (){
    int highest;
    highest = find_max(7,8) ;
    printf("Max is:%d",highest);
    return 0;
}


#include<stdio.h>

int find_even(int x){
    if (x %2 == 0){
        return 1;
    }
    else{
        return 0 ;
    }
}
int main(){
    int result ;
    int number;
    printf("Enter the number to check it: ");
    scanf("%d",&number);
    result =find_even(number);
    if (result == 1){
        printf("that is even: ");
    }
    else{
        printf("that is odd: ");
    }
    return 0;
}


#include<stdio.h>
int factorial(int number){
    int total = 1;
    for ( int x = number ; x >=1 ; x--){
        total *= x ;
    }
    return total;
}
int main () {
    int y;
    printf("Enter the number: ");
    scanf("%d",&y);
    int final =factorial(y);
    printf("total:%d",final);
    return 0 ;
}