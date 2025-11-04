#include <stdio.h>
#include <stdlib.h>

// Functions

// Main function
int main(void)
{
    int n = 0;
    printf("Enter an integer: ");
    scanf("%i", &n);
    for (int i = 1; i<=10; i++){
        printf("%i x %i = %i\n", n, i, n*i);
    }
    return EXIT_SUCCESS;
}
