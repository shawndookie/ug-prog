#include <unistd.h>

int main(void)
{
    int number = 3;
    int test = 0;

    while (test < number)
    {
        write(1, "moi et elle trop beau\n", 17);
        test = test + 1;
    }

    return 0;
}
