#include <stdio.h>
int main () {
    int x ;
    char team_name[100];
    int total_goal;
    int goals[4];
    int i ;
    int entire_tur_goa = 0;
    for (x =0 ; x < 4 ; x++){
        total_goal = 0;
        printf("Enter your name: ");
        scanf(" %99[^\n]",team_name);
        for(int y = 0 ; y < 3 ; y++){
            printf("Enter you goal one by one:");
            scanf("%d",&goals[y]);
            total_goal += goals[y];
        }
        goals[x] = total_goal;
        entire_tur_goa += total_goal;
        printf("Team name is:it %s\n",team_name);
        printf("Total goal%d\n",total_goal);
    }
    int high = goals[0];
    int high_index = 0;
     for (int y = 1; y < 4; y++){
        if(goals[y] > high){
            high = goals[y];
            high_index = y;
        }
    }
    printf("Highest goals: %d\n",high);
    printf("Entire tournament goals: %d\n",entire_tur_goa);

    return 0 ;
}
