#ifndef DIAGONAL_H
#define DIAGONAL_H

/* Structure for Diagonal Matrix */
typedef struct
{
    int n;          // Order of matrix
    int *diag;      // Stores only diagonal elements
} DiagonalMatrix;

/* Memory Management */
int createDiagonal(DiagonalMatrix *m, int n);
void destroyDiagonal(DiagonalMatrix *m);

/* Basic Operations */
int setDiagonal(DiagonalMatrix *m, int row, int col, int value);
int getDiagonal(const DiagonalMatrix *m, int row, int col);

void displayDiagonal(const DiagonalMatrix *m);

/* Mathematical Operations */
int traceDiagonal(const DiagonalMatrix *m);

void scalarMultiplyDiagonal(DiagonalMatrix *m, int scalar);

DiagonalMatrix addDiagonal(const DiagonalMatrix *a,
                           const DiagonalMatrix *b);

DiagonalMatrix transposeDiagonal(const DiagonalMatrix *m);

#endif