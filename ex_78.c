#include<stdio.h>
#include<string.h>
int main () {
    char id_name[8][100];
    int emergency_list[8];
    for ( int x = 0 ; x < 8 ; x++){
        printf("Enter the patient ID: ");
        scanf(" %99[^\n]",id_name[x]);
        for ( int y = 0 ; y< x ; y++){
        if (strcmp(id_name[x],id_name[y])== 0){
            printf("Id name are already exists: ");
            return  0 ;  
        }
       }
        printf("Enter the emergency level: ");
        scanf("%d",&emergency_list[x]); 
        if (emergency_list[x] < 0 || emergency_list[x] > 5){
            printf("Enter the correct level: ");
        }
    }
        int total = 0 ;
        int count = 0 ;
        int count_1 = 0 ;
        int highest = emergency_list[0];
        int high_1 = 0 ;
        for ( int k = 0 ; k < 8 ; k++){
            total += emergency_list[k];
            if ( emergency_list[k] >= 4){
                count += 1;
            }
            else if (emergency_list[k] == 1){
                count_1+= 1;
            }
            if (emergency_list[k] > highest){
                highest = emergency_list[k];
                high_1 = k;
            }
        }
        printf("total emergenct level:%d\n",total);
        printf("level 4 and pateint is:%d\n",count);
        printf("level 1 and pateint is:%d\n",count_1);
        printf("Most emergecy level  is%d\n",emergency_list[high_1]);
        printf("Most emergecy level patient is%s\n",id_name[high_1]);
        return 0 ;
    }