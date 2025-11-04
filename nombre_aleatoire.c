#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    // Initialisation du générateur de nombres aléatoires
    // On utilise time(NULL) pour avoir une seed différente à chaque exécution
    srand(time(NULL));
    
    // Génère un nombre aléatoire entre 1 et 100
    int goal = (rand() % 100) + 1;
    printf("J'ai choisi un nombre entre 1 et 100, quel est-il ? \n");
    int try = -1;
    
    do {
        printf("rentrer un nombre\n");
        scanf("%i", &try);
        if (try>goal){
            printf("Trop haut\n");
        }
        else if (try<goal){
            printf("Trop bas\n");
        }
        else{
            printf("gagné !!\n");
        }
    } while (try != goal);
    
    return 0;
}