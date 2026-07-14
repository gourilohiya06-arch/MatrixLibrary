#include <stdio.h>
#include <stdlib.h>
#include "../include/diagonal.h"

int createDiagonal(DiagonalMatrix *m, int n)
{
    if(n <= 0)
    return 0;

    m -> n = n;

    m -> diag = (int*)calloc(n, sizeof(int));

    if(m -> diag == NULL)
    return 0;

    return 1;
}

void destroyDiagonal(DiagonalMatrix *m)
{
    free(m -> diag);
    m -> diag = NULL;
    m -> n = 0;
}

int setDiagonal(DiagonalMatrix *m, int row, int col, int value)
{
    if(row < 1 || row > m -> n || col < 1 || col > m -> n)
    return 0;

    if(row != col)
    return 0;

    m -> diag[row - 1] = value;

    return 1;
}

int getDiagonal(const DiagonalMatrix *m, int row, int col)
{
    if(row < 1 || row > m -> n || col < 1 || col > m -> n)
    return -1;

    if(row != col)
    return 0;

    return m -> diag[row - 1];
}

void displayDiagonal(const DiagonalMatrix *m)
{
    int i, j;

    for(i = 1; i <= m -> n; i++)
    {
        for(j = 1; j <= m -> n; j++)
        {
            if(i == j)
            printf("%4d", m -> diag[i - 1]);

            else
            printf("%4d", 0);
        }
        printf("\n");
    }
}

int traceDiagonal(const DiagonalMatrix *m)
{
    int i;
    int trace = 0;

    for(i = 1; i <= m->n; i++)
    {
        trace += m->diag[i - 1];
    }

    return trace;
}

void scalarMultiplyDiagonal(DiagonalMatrix *m, int scalar)
{
    int i;
    for(i = 1; i <= m -> n; i++)
    {
        m -> diag[i - 1] *= scalar;
    }
}