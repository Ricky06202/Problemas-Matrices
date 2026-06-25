#include <stdio.h>
#include "vectores.h"

int main(int argc, char const *argv[])
{
    int v1[5] = { 1, 2, 3, 4, 5 };
    int v2[6] = { 1, 0, 2, 0, 1, 3 };

    printf("--- vsuma ---\n");
    vsuma(v1, 5);
    vsuma(v2, 6);

    printf("\n--- vminmax ---\n");
    vminmax(v1, 5);
    vminmax(v2, 6);

    printf("\n--- vinvertir ---\n");
    vinvertir(v1, 5);
    vinvertir(v2, 6);

    printf("\n--- vfrecuencia ---\n");
    vfrecuencia(v1, 5);
    vfrecuencia(v2, 6);

    return 0;
}
