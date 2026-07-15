#ifndef DIAGONAL_H
#define DIAGONAL_H

/* ==========================
   Diagonal Matrix Structure
   ========================== */

typedef struct
{
    int n;          // Order of matrix
    int *diag;      // Stores only diagonal elements
} DiagonalMatrix;


/* ==========================
   Memory Management
   ========================== */

int createDiagonal(DiagonalMatrix *m, int n);
void destroyDiagonal(DiagonalMatrix *m);


/* ==========================
   Basic Operations
   ========================== */

int setDiagonal(DiagonalMatrix *m, int row, int col, int value);
int getDiagonal(const DiagonalMatrix *m, int row, int col);
void displayDiagonal(const DiagonalMatrix *m);


/* ==========================
   Matrix Operations
   ========================== */

int traceDiagonal(const DiagonalMatrix *m);
void scalarMultiplyDiagonal(DiagonalMatrix *m, int scalar);
int copyDiagonal(const DiagonalMatrix *src, DiagonalMatrix *dest);
int compareDiagonal(const DiagonalMatrix *m1, const DiagonalMatrix *m2);
int addDiagonal(const DiagonalMatrix *m1,
                const DiagonalMatrix *m2,
                DiagonalMatrix *result);
void transposeDiagonal(DiagonalMatrix *m);

#endif