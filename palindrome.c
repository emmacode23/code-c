#include <stdio.h>
#include <string.h>

int main() {
    char mot[100];
    printf("Entrez un mot: ");
    scanf("%s", mot);
    
    int estPalindrome = 1;
    int debut = 0;
    int fin = strlen(mot) - 1;
    
    while (debut < fin) {
        if (mot[debut] != mot[fin]) {
            estPalindrome = 0;
            break;
        }
        debut++;
        fin--;
    }
    
    if (estPalindrome) {
        printf("'%s' est un palindrome!\n", mot);
    } else {
        printf("'%s' n'est pas un palindrome!\n", mot);
    }
    
    return 0;
}