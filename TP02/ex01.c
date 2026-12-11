#include <unistd.h>

void ft_print(void)
{
    write(1, "memento mori\n", 13);
}

void ft_print_more(int number){
    int boucle = 0;
    while(boucle < number){
        ft_print();
        boucle += 1;
    }
}
