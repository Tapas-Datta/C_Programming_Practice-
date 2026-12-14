#include<stdio.h>
#include<string.h>
int main () {
    int number;
    printf("Enter how many sequence you want to input: ");
    scanf("%d",&number);
    char dna_sequence_list[number][1];
    for (int x = 0 ; x < number ; x++ ){
        printf("Enter your DNA sequence: ");
        scanf(" %c",&dna_sequence_list[x][0]);
            if(dna_sequence_list[x][0] != 'A' &&
            dna_sequence_list[x][0] != 'T' &&
            dna_sequence_list[x][0] != 'C' &&
            dna_sequence_list[x][0] != 'G'){
            printf("This sequence is not valid");
            return 0;
        }
    }
    int a_count = 0 ;
    int t_count = 0 ;
    int c_count = 0 ;
    int g_count = 0 ;
    char complemantary[number][1];
    for ( int k = 0 ; k < number ; k++){
       if (dna_sequence_list[k][0] == 'A'){
         complemantary[k][0] = 'T';
         a_count +=1;
        }
        else if (dna_sequence_list[k][0] == 'T'){
         complemantary[k][0] = 'A';
         t_count +=1;
        }
        else if (dna_sequence_list[k][0] == 'C'){
        complemantary[k][0] = 'G';
        c_count +=1;
       }
       else if (dna_sequence_list[k][0] == 'G'){
       complemantary[k][0] = 'C';
       g_count +=1;
    }
    }
    int total_count = a_count + g_count + c_count + t_count ;
    float gc_percentage = (float)(g_count + c_count) / total_count * 100;
    printf("Complemantary list is: ");

    for (int p = 0 ; p < number ; p++){
    printf("%c",complemantary[p][0]);
}
    printf("\n");
    printf("total GC percantage:%.2f",gc_percentage);
    printf("Total A count:%d\n",a_count);
    printf("total t count:%d\n",t_count);
    printf("total g count:%d\n",g_count);
    printf("total c count:%d\n",c_count);
}
