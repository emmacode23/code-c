#include <stdio.h>

int main() {
    int array[10], nbre, temp;
    int i = 0;

    do {
        printf("Enter an int: ");
        scanf("%d", &nbre);
        array[i] = nbre;

        ///tri a chaque insertion par ordre croissant
        for(int e = 0; e < i; ++e){
            if(array[e] > array[i]){
                temp = array[e];
                array[e] = array[i];
                array[i] = temp;
            }
        }

        ++i;
    } while (i < 10);

    printf("The sorted numbers are:");
    for(int k = 0; k < 10; ++k){
        printf(" %d ",   array[k]);
    }

    return 0;
}
