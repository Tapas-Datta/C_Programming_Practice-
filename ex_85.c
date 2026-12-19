#include<stdio.h>

int main(){
    int number;

    printf("Enter how many number you want to add: ");
    scanf("%d",&number);
    if(number <= 0){
        printf("Invalid number");
        return 0; }

    int number_list[number];
    int even = 0;
    int odd = 0;
    int total = 0;
    for (int x = 0; x < number; x++){
        printf("Enter the number: ");
        scanf("%d",&number_list[x]);
        total += number_list[x];
        if(number_list[x] % 2 == 0){
            even += 1;
        }
        else{
            odd += 1;
        }
    }
    int highest = number_list[0];
    int lowest = number_list[0];
    for(int x = 1; x < number; x++){
        if(number_list[x] > highest){
            highest = number_list[x];
        }
        if(number_list[x] < lowest){
            lowest = number_list[x];
        }
    }

    double average = (double) total / number;
    printf("Total even is:%d\n",even);
    printf("Total odd is:%d\n",odd);
    printf("Total is:%d\n",total);
    printf("Average is:%.2f\n",average);
    printf("Highest number is:%d\n",highest);
    printf("Lowest number is:%d\n",lowest);

    return 0;
}