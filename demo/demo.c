#include <stdio.h>
#include "../include/diagonal.h"

int main()
{
    DiagonalMatrix d;

    if(!createDiagonal(&d, 4))
    {
        printf("Failed to create matrix.\n");
        return 1;
    }

    printf("Matrix Created Successfully\n\n");

    if(setDiagonal(&d, 1, 1, 10))
    printf("Set (1,1) Success\n");

    else
    printf("Set (1,1) Failed\n");

    if(setDiagonal(&d, 2, 2, 20))
    printf("Set (2,2) Success\n");

    else
    printf("Set (2,2) Failed\n");

    if(setDiagonal(&d, 3, 3, 30))
    printf("Set (3,3) Success\n");

    else
    printf("Set (3,3) Failed\n");

    if(setDiagonal(&d, 4, 4, 40))
    printf("Set (4,4) Success\n");

    else
    printf("Set (4,4) Failed\n");

    printf("\n");

    printf("Testing Invalid Position...\n");

    if(setDiagonal(&d, 2, 3, 50))
    printf("Unexpected Success!\n");

    else
    printf("Correctly Rejected\n");

    printf("\nMatrix:\n");
    displayDiagonal(&d);

    printf("\n");

    printf("get(1,1) = %d\n", getDiagonal(&d, 1, 1));
    printf("get(2,2) = %d\n", getDiagonal(&d, 2, 2));
    printf("get(3,3) = %d\n", getDiagonal(&d, 3, 3));
    printf("get(4,4) = %d\n", getDiagonal(&d, 4, 4));

    printf("\nTrace = %d\n", traceDiagonal(&d));

    printf("\nAfter multiplying by 2:\n");
    scalarMultiplyDiagonal(&d, 2);
    displayDiagonal(&d);

    DiagonalMatrix copy;

    if(copyDiagonal(&d, &copy))
    {
        printf("\nCopy Successful\n");
        displayDiagonal(&copy);
    }
    else
    {
        printf("\nCopy Failed\n");
    }   

    printf("\nComparing Original and Copy...\n");

    if(compareDiagonal(&d, &copy))
    printf("Matrices are Equal\n");
    else
    printf("Matrices are Different\n");

    setDiagonal(&copy, 2, 2, 500);

    printf("\nAfter modifying Copy...\n");

    if(compareDiagonal(&d, &copy))
    printf("Matrices are Equal\n");
    else
    printf("Matrices are Different\n");

    DiagonalMatrix second;
    DiagonalMatrix sum;

    createDiagonal(&second, 4);

    setDiagonal(&second,1,1,1);
    setDiagonal(&second,2,2,2);
    setDiagonal(&second,3,3,3);
    setDiagonal(&second,4,4,4);

    addDiagonal(&d,&second,&sum);

    printf("\nAddition Result:\n");

    displayDiagonal(&sum);

    transposeDiagonal(&d);
    printf("\nAfter Transpose:\n");
    displayDiagonal(&d);

    destroyDiagonal(&copy);
    destroyDiagonal(&second);
    destroyDiagonal(&sum);
    destroyDiagonal(&d);

    return 0;
}