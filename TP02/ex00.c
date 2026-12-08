#include <unistd.h>

void ft_print(void)
{
    write(1, "Ne frappe pas pour gagner, frappe après avoir gagné.\n", 62);
}
