
#include <stdio.h>
#include <string.h>

int main (){
    char address[16];

    printf("Enter your IPv4 address: ");
    scanf("%15s", address);

    int number[4];
    int count = 0;
    int value = 0;
    int digit_count = 0;

    for (int i = 0; i <= strlen(address); i++){

        if (address[i] >= '0' && address[i] <= '9'){
            value = value * 10 + (address[i] - '0');
            digit_count++;

            if (value > 255 || digit_count > 3){
                printf("Address is not valid");
                return 0;
            }
        }
        else if (address[i] == '.' || address[i] == '\0'){

            if (digit_count == 0 || count >= 4){
                printf("Address is not valid");
                return 0;
            }

            number[count] = value;
            count++;

            value = 0;
            digit_count++;
            digit_count = 0;
        }
        else{
            printf("Address is not valid");
            return 0;
        }
    }

    if (count != 4){
        printf("Address is not valid");
        return 0;
    }

    printf("\nIP Address is valid\n");

    int total = 0;
    int highest = number[0];
    int lowest = number[0];

    for (int x = 0; x < 4; x++){

        printf("Octet %d: %d\n", x + 1, number[x]);

        total += number[x];

        if (number[x] > highest){
            highest = number[x];
        }

        if (number[x] < lowest){
            lowest = number[x];
        }
    }

    printf("\nTotal sum: %d\n", total);
    printf("Highest octet: %d\n", highest);
    printf("Lowest octet: %d\n", lowest);

    if (number[0] == 10){
        printf("IP Type: Private\n");
    }
    else if (number[0] == 172 && number[1] >= 16 && number[1] <= 31){
        printf("IP Type: Private\n");
    }
    else if (number[0] == 192 && number[1] == 168){
        printf("IP Type: Private\n");
    }
    else{
        printf("IP Type: Public\n");
    }

    return 0;
}
