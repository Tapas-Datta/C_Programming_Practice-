#include<stdio.h>
int calculate_bill( float unit){
    float bill;
    if ( unit <= 0){
        printf("Bills can not be negative");
        return 0;
    }
    if (unit <= 100){
        bill = unit * 0.10;
    }
    else if (unit <= 200){
        bill =(100 * 0.10 )+(unit - 100) * 0.15;
    }
    else{
        bill =(100 * 0.10 )+( 100 * 0.15 )+ (unit - 200) * 0.20 ;
    }
    return bill;
}
int main (){
   float electricity_units;
   printf("Enter the unit: ");
   scanf("%f",&electricity_units);
   float final = calculate_bill(electricity_units);
   printf("Your bill is:%.2f",final);
   return 0;
}