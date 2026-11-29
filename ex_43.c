# include <stdio.h>
int main () {
    int previous_odometer ;
    int current_odometer ;
    int used_fuel ;
    int total_travel;
    printf("Enter the Previous odometer reading (KM)");
    scanf("%d",&previous_odometer);
    printf("Enter the current odometer reading (KM)");
    scanf("%d",&current_odometer);
     if (previous_odometer >= current_odometer){
        printf("you did wrong,please check");
        return 0;
    }
    printf("enter your used fuels: ");
    scanf("%d",&used_fuel);
    if (used_fuel <= 0) {
    printf("Invalid fuel amount");
    return 0;
}
    total_travel =  current_odometer -previous_odometer;
    float fuel_efficency = (float) total_travel / used_fuel;
    float fuel_consumption = ((float) used_fuel / total_travel) * 100;
    printf("Total travel:%d\n",total_travel);
    printf("Fuel Efficency:%.2f\n",fuel_efficency);
    printf("Fuel Consumption:%.2f\n",fuel_consumption);
    return 0;
}