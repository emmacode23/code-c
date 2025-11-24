#include <stdio.h>
#include <stdlib.h>

// Structure pour contenir le tableau et sa taille
typedef struct {
    int *data;      // Pointeur vers les données
    int size;       // Taille actuelle
    int capacity;   // Capacité maximale
} DynamicArray;

// Fonction pour créer un tableau dynamique
DynamicArray* createArray() {
    DynamicArray *arr = malloc(sizeof(DynamicArray));
    
    printf("Enter array size: ");
    scanf("%d", &arr->size);
    
    printf("Enter group size: ");
    int N;
    scanf("%d", &N);
    
    // Allouer la mémoire pour les données
    arr->capacity = arr->size * 2; // Prévoir de la place pour les sommes
    arr->data = malloc(arr->capacity * sizeof(int));
    
    // Remplir le tableau
    for(int i = 0; i < arr->size; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &arr->data[i]);
    }
    
    return arr;
}

// Fonction add_sum modifiée
void add_sum(DynamicArray *arr, int N) {
    int compt = 0, sum = 0;
    int new_index = 0;
    int *temp = malloc(arr->capacity * sizeof(int));
    
    for(int i = 0; i < arr->size; i++) {
        temp[new_index++] = arr->data[i];
        sum += arr->data[i];
        compt++;
        
        if (compt == N || i == arr->size - 1) {
            temp[new_index++] = sum;
            compt = 0;
            sum = 0;
        }
    }
    
    // Mettre à jour la structure
    arr->size = new_index;
    free(arr->data);
    arr->data = temp;
}

// Fonction pour afficher
void printArray(DynamicArray *arr) {
    printf("Array (%d elements): ", arr->size);
    for(int i = 0; i < arr->size; i++) {
        printf("%d ", arr->data[i]);
    }
    printf("\n");
}

// Fonction pour libérer la mémoire
void freeArray(DynamicArray *arr) {
    free(arr->data);
    free(arr);
}

int main() {
    // Créer le tableau dynamique
    DynamicArray *myArray = createArray();
    
    printf("\nBefore add_sum:\n");
    printArray(myArray);
    
    // Appliquer add_sum
    int N = 2; // Taille des groupes
    add_sum(myArray, N);
    
    printf("\nAfter add_sum:\n");
    printArray(myArray);
    
    // Libérer la mémoire
    freeArray(myArray);
    
    return 0;
}