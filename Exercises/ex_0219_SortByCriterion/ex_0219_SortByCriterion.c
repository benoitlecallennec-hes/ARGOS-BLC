// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0219_SortByCriterion.h"

// Function definitions
// TODO: implement ex_0219_Ascending, ex_0219_Descending and ex_0219_SortByCriterion
int ex_0219_Ascending(const void *a, const void *b)
{
  double A = *(double *)a;
  double B = *(double *)b;

  if (A < B)
  {
    return -1;
  }
  if (A == B)
  {
    return 0;
  }
  
  return 1;
}

int ex_0219_Descending(const void *a, const void *b)
{
  return ex_0219_Ascending(b, a);
}

void ex_0219_SortByCriterion(double *array, int size, int (*compare)(const void *, const void *))
{
  qsort(array, size, sizeof(array[0]), compare);
}
