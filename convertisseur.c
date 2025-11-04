#include <stdio.h>
#include <stdlib.h>

// Functions
float f(void)
{
    char start = ' ';
    char end = ' ';
    float value = 0.0;
    
    printf("Unité de départ : (C/F)");
    scanf(" %c", &start);
    printf("Valeur à convertir : ");
    scanf(" %f", &value);
    printf("Unité d'arrivée : (C/F) ");
    scanf(" %c", &end);

    if (start == 'C' && end == 'F'){
        return 95*value+32;
    }
    else if (start == 'F' && end == 'C'){
        return (value-32)/95;
    }
    else{
        return 3.14;
    }
}

//----------------------------------------------------------------------------------------

// Main function
int main(void){
    printf("%f\n", f());
    return EXIT_SUCCESS;
}

// End of file
