// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>

// Local includes
#include "ex_0292_DuplicateString.h"

// Function definitions
// TODO: implement ex_0292_DuplicateString
char *ex_0292_DuplicateString(const char *src)
{
  int length = strlen(src);
  char *dest = malloc((length+1) * sizeof(char));
  strcpy(dest, src);

  return dest;
}

