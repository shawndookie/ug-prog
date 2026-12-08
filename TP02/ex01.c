#include <unistd.h>

void ft_print(void)
{
    write(1, "Memento mori.\n", 15);
}

void ft_print_more(int number){
    int boucle = 0;
    while(boucle < number){
        ft_print();
        boucle += 1;
    }
}
