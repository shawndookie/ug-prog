#include <unistd.h>

void ft_print(void)
{
    write(1, "Ne frappe pas pour gagner, frappe après avoir gagné.\n", 62);
}

void ft_print_more(int number){
    int boucle = 0;
    while(boucle < number){
        ft_print();
        boucle += 1;
    }
}
