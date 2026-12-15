// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0265_TemperatureListCreate.h"

// Function definitions
// TODO: implement list_create, list_append_front and ex_0265_TemperatureListCreate
TemperatureList list_create()
{
  TemperatureList list;
  list.ptr_first = NULL;

  return list;
}

bool list_append_front(TemperatureList *list, double celsius)
{
  Temperature *new = malloc(sizeof(Temperature));
  if (new == NULL)
  {
    return false;
  }

  new->celsius = celsius;
  new->ptr_next = list->ptr_first;
  list->ptr_first = new;

  return true;
}

TemperatureList ex_0265_TemperatureListCreate(const double *values, int n)
{
  TemperatureList list = list_create();

  bool ok = true;
  for (int i = 0; i < n; ++i)
  {
    ok = list_append_front(&list, values[i]);

    if (ok == false)
    {
      return list;
    }
  }

  return list;
}
