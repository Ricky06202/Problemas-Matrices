#include "stdio.h"

void vsuma(int a[], int t)
{
    int suma = 0;
    for (int i = 0; i < t; i++)
    {
        suma += a[i];
    }
    printf("suma %i\n", suma);
}

struct minmax
{
    int min;
    int minpos;
    int max;
    int maxpos;
};

void vminmax(int a[], int t)
{
    struct minmax r = {.min = a[0], .minpos = 0, .max = a[0], .maxpos = 0};
    for (int i = 1; i < t; i++)
    {
        if (r.min > a[i])
        {
            r.min = a[i];
            r.minpos = i;
        }
        if (r.max < a[i])
        {
            r.max = a[i];
            r.maxpos = i;
        }
    }
    printf("min %i pos %i, max %i pos %i\n", r.min, r.minpos, r.max, r.maxpos);
}

void vinvertir(int a[], int t)
{
    int b[t];
    for (int i = 0; i < t; i++)
        b[i] = a[i];
    for (int i = 0; i < t / 2; i++)
    {
        int aux = b[i];
        b[i] = b[t - 1 - i];
        b[t - 1 - i] = aux;
    }
    printf("invertido ");
    for (int i = 0; i < t; i++)
        printf("%i ", b[i]);
    printf("\n");
}

void vfrecuencia(int a[], int t)
{
    int b[t];
    int c[t];
    for (int i = 0; i < t; i++)
    {
        b[i] = 0;
        c[i] = 0;
    }
    int disponible = 0;
    for (int i = 0; i < t; i++)
    {
        int existe = 0;
        for (int j = 0; j < disponible; j++)
        {
            if (b[j] == a[i])
            {
                existe = 1;
                break;
            }
        }
        if (!existe)
        {
            b[disponible] = a[i];
        }
        else
            continue;
        for (int j = 0; j < t; j++)
        {
            if (a[j] == b[disponible])
                c[disponible] += 1;
        }
        disponible++;
    }
    printf("numero     ");
    for (int i = 0; i < disponible; i++)
        printf("%i ", b[i]);
    printf("\nfrecuencia ");
    for (int i = 0; i < disponible; i++)
        printf("%i ", c[i]);
    printf("\n");
}