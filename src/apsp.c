#include <stdio.h>
#include "apsp.h"

int main(int argc, char **argv) {
  if (argc <= 2) {
    return 1;
  }
  int m1 = atoi(argv[1]);
  int m2 = atoi(argv[2]);
  assert(m1 == m2);
  int **matrix = malloc(sizeof(int *));

  // CREATES A0
  matrix = matrixMake(m1, m2, matrix);
  
  for(int i = 0; i < m1; i++){
    for(int j = 0; j < m2; j++){
      
    }
  }
  free(matrix);
  return 0;
}
