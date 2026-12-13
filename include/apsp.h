#ifndef FLOYD_WARSHALL_H
#define FLOYD_WARSHALL_H
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// TODO: figure out if this function really is needed.
bool isNull(
    int **matrix); // Checks if the matrix passed in has already been created.

/*
This function creates the matrices needed to compute the Floyd-Warshall
algorithm.
// TODO: describe the function below.
*/
int **matrixMake(int m1, int m2, int **matrix);
#endif
