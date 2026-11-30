// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

// Function definitions
// TODO: implement ex_0197_AllocFreeSafe
int ex_0197_AllocFreeSafe(int **array, int size)
{  
  free(*array);
  *array = NULL;

  int *new_array = NULL;
  int new_size = 0;
  if (size > 0)
  {
    new_size = size;
    new_array = malloc(size * sizeof(int));
    for (int i = 0; i < size; ++i)
    {
      new_array[i] = 0;
    }
  }

  *array = new_array;

  return new_size;
}
