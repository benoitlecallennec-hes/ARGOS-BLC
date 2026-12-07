// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0142_MatrixAdd.h"

// Function definitions
// TODO: implement ex_0142_MatrixAdd
void ex_0142_MatrixAdd(int A[][NB_COLS], int B[][NB_COLS], int C[][NB_COLS], int nbRows)
{
  for (int i = 0; i < nbRows; ++i)
  {
    for (int j = 0; j < NB_COLS; ++j)
    {
      C[i][j] = A[i][j] + B[i][j];
    }
  }
}
