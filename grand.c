#include <stdio.h>

int main() {
    int array[3], nbre, max;
    int i = 0;

    while (i < 3) {  
        printf("Enter an int:");
        scanf("%d", &nbre);
        array[i] = nbre;
        ++i;

        max = array[0];
        for (int e = 1; e < i; ++e) {
            if (array[e] > max) 
                max = array[e];
        }
    }
    
    printf("The maximum is %d", max);
}
