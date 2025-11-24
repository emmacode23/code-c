#include <stdio.h>

int main() {
    int array[10], nbre, max;
    int i = 0;

    do {
        printf("Enter an int: ");
        scanf("%d", &nbre);
        array[i] = nbre;
        i++;

        max = array[0];              

        for (int e = 1; e < i; e++) {
            if (array[e] > max)
                max = array[e];
        }


    } while (i < 10);

 printf("The maximum is %d\n", max);

}
