#include <unistd.h>

void ft_print(void)
{
    write(1, "On gagne une bataille en connaissant le rythme de l'ennemi, et en utilisant un rythme auquel il ne s'attendait pas., ", 118);
    write(1, "Ne pas contrevenir à la Voie immuable à travers les temps.\n", 62);
}

void ft_print_more(int number)
{
    for (int i = number; i > 0; i--)
    {
        ft_print();
    }
}
