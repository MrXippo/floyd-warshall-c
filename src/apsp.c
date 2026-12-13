#include "include/apsp.h"
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool isNull(int **matrix) {
  if (matrix == NULL) {
    return true;
  }
  return false;
}

/*TODO: fix matrixMake
  isNull should call helper to use as reference for next matrices in order to
  compute distance watch: https://www.youtube.com/watch?v=oNI0rf2P9gE
*/
int **matrixMake(int m1, int m2, int **matrix) {
  matrix[m1][m2];
  int num;
  bool isFree = isNull(matrix);
  if (isNull(matrix)) {

    for (int i = 0; i < m1; i++) {
      for (int j = 0; j < m2; j++) {
        printf("Please input number: ");
        scanf("%d", &num);
        if (num > 99) {
          num = INFINITY;
          matrix[i][j] = num;
        } else {
          matrix[i][j] = num;
        }
      }
    }
  } else {
    for (int i = 0; i < m1; i++) {
      for (int j = 0; j < m2; j++) {
      }
    }
  }
  return matrix[m1][m2];
}
