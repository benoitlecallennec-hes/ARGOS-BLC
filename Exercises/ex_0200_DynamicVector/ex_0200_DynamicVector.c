// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// TODO: implement ex_0200_DynamicVector
int ex_0200_DynamicVector(Vector *vector, int value)
{
  if (vector->size == vector->capacity)
  {
    if (vector->capacity == 0)
    {
      vector->capacity = 1;
    }
    else
    {
      vector->capacity *=2;
    }

    int *new_data = malloc(vector->capacity * sizeof(int));
    if (new_data == NULL)
    {
      return -1;
    }

    for (int i = 0; i < vector->size; ++i)
    {
      new_data[i] = vector->data[i];
    }

    free(vector->data);
    vector->data = new_data;
  }

  vector->data[vector->size] = value;
  vector->size++;

  return vector->size;
}
