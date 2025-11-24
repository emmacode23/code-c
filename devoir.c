#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *array;
    int size;
    int N;
} ArrayData;

ArrayData createArray() {
    ArrayData data;
    
    printf("Enter the size of the array: ");
    scanf("%d", &data.size);

    printf("Enter the number of groups (N): ");
    scanf("%d", &data.N);

    data.array = malloc(data.size * sizeof(int));
    
    for(int i = 0; i < data.size; i++) {
        printf("Enter an integer: ");
        scanf("%d", &data.array[i]);
    }
    
    return data;
}

void add_sum(int N, int liste[], int taille) {
    int sum = 0, compt = 0, nb_sum = 0, taille_exacte;
    
    for(int i = 0; i < taille; i++) {
        compt++;
        if(compt == N || i == taille - 1) {
            nb_sum++;
            compt = 0;
        }
    }

    taille_exacte = nb_sum + taille;
    int *new_array = malloc(taille_exacte * sizeof(int));
    int index = 0;
    compt = 0;
    sum = 0;

    
    for(int i = 0; i < taille; i++) {  
        new_array[index++] = liste[i];  
        sum += liste[i];
        compt++;
        
        if(compt == N || i == taille - 1) {
            new_array[index++] = sum;
            compt = 0;
            sum = 0;
        }
    }

    // Afficher le résultat
    printf("\nResult: ");
    for(int i = 0; i < taille_exacte; i++) {
        printf("%d ", new_array[i]);
    }
    printf("\n");
    
    free(new_array);
}

int main() {
    ArrayData data = createArray();
    
    printf("\nOriginal array: ");
    for(int i = 0; i < data.size; i++) {
        printf("%d ", data.array[i]);
    }
    printf("\n");
    
    add_sum(data.N, data.array, data.size);
    
    free(data.array);
    
    return 0;
}