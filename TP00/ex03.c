#include <stdio.h>

int main(void) {
    int cote;
    int perimetre;
    int surface;
    cote = 7;
    perimetre = cote * 4;
    surface = cote * cote;

    printf("Périmètre : %d\n", perimetre);
    printf("Surface : %d\n", surface);
    printf("Côté : %d\n", cote);
    return 0;
}