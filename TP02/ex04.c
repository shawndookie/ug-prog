
#include <stdio.h>

void ft_print_number_len(int number){
    
    int compteur = 1;

    while (number / 10 != 0)
    {
        number = number / 10;
        compteur++;
    }

    printf("%d", compteur);
}
