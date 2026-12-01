// Author: HE-Arc

// Standard includes
#include <stddef.h>

// Local includes
#include "ex_0293_ReverseSentences.h"

// Function definitions
// TODO: implement ex_0293_ReverseSentences
void ex_0293_ReverseSentences(const char *sentences[], size_t count)
{
  for (int i = 0; i < count/2; i++)
  {
    char *tmp = sentences[i];
    sentences[i] = sentences[count-1-i];
    sentences[count-1-i] = tmp;
  }
}