// Author: HE-Arc

// Standard includes
#include <stdarg.h>

// Local includes
#include "ex_0295_SumOf.h"

// Function definitions
// TODO: implement ex_0295_SumOf
int ex_0295_SumOf(int n, ...)
{
  va_list args;
  va_start(args, n);
  int sum = 0;
  for (int i = 0; i < n; i++)
  {
    sum += va_arg(args, int);
  }
  va_end(args);
  return sum;
}
