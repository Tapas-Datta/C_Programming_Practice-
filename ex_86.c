#include<stdio.h>
#include<string.h>

struct Contact {
    char contact_id[5];
    char name[100];
    char phone_number[12];
};
int main(){
    struct Contact contacts[7];
    for(int x = 0; x < 7; x++){
        printf("Please enter your contact ID: ");
        scanf(" %4[^\n]", contacts[x].contact_id);
        for(int y = 0; y < x; y++){
            if(strcmp(contacts[x].contact_id, contacts[y].contact_id) == 0){
                printf("That contact ID already exists");
                return 0;
            }
        }
        printf("Please enter your name: ");
        scanf(" %99[^\n]", contacts[x].name);
        printf("Enter your phone number: ");
        scanf(" %11s", contacts[x].phone_number);
    }
    printf("\nAll Contact Details:\n");
    for(int z = 0; z < 7; z++){
        printf("\nContact ID: %s\n", contacts[z].contact_id);
        printf("Name: %s\n", contacts[z].name);
        printf("Phone Number: %s\n", contacts[z].phone_number);
    }
    char search_id[5];
    printf("\nEnter contact ID to search: ");
    scanf(" %4[^\n]", search_id);
    int found = 0;
    for(int z = 0; z < 7; z++){
        if(strcmp(contacts[z].contact_id, search_id) == 0){
            printf("\nContact found!\n");
            printf("Contact ID: %s\n", contacts[z].contact_id);
            printf("Contact Name: %s\n", contacts[z].name);
            printf("Phone Number: %s\n", contacts[z].phone_number);
            found = 1;
            break;
        }
    }
    if(found == 0){
        printf("Contact not found");
    }

   return 0;
}