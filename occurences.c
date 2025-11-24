#include <stdio.h>

int main(){
    int tab[10],nb_occ;
    float nb_rech;
    nb_occ=0;

    for(int i=0;i<10;i++){
        printf("Enter a number:");
        scanf("%d",&tab[i]);
    }
    printf("Enter the number to search for:");
    scanf("%f",&nb_rech);
    

    for(int i=0;i<10;i++){
        if(tab[i]==nb_rech){
            nb_occ++;
        }
    }
    printf("The number %0.2f occurs %d times\n",nb_rech,nb_occ);        


}