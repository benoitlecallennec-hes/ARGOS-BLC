// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0207_Alloc2dGrid.h"

// Function definitions
// TODO: implement ex_0207_Alloc2dGrid
char **ex_0207_Alloc2dGrid(int rows, int cols, char fill)
{
  if (rows < 1 || cols < 1)
  {
    return NULL;
  }

  char **lines = malloc(rows * sizeof(char *));
  for (int i = 0; i < rows; ++i)
  {
    lines[i] = malloc(cols * sizeof(char));
  }

  for (int i = 0; i < rows; ++i)
  {
    for (int j = 0; j < cols; ++j)
    {
      lines[i][j] = fill;
    }
  }

  return lines;
}