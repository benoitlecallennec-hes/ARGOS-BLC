// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

// Function definitions
// TODO: implement ex_0198_AllocMatrixRuntime
int *ex_0198_AllocMatrixRuntime(int rows, int cols)
{
  if (rows < 1 || cols < 1)
  {
    return NULL;
  }

  int nb_elements = rows * cols;
  int *matrix = malloc (nb_elements * sizeof(int));

  for (int i = 0; i < rows; ++i)
  {
    for (int j = 0; j < cols; ++j)
    {
      int current_idx = (i*cols) + j;
      matrix[current_idx] = (i + 1) * (j + 1);
    }
  }

  return matrix;
}
