// Author: HE-Arc

// Standard includes
#include <string.h>

// Local includes
#include "ex_0291_WeekDayLetter.h"


const char *days[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

// Function definitions
// TODO: implement ex_0291_WeekDayLetter
char ex_0291_WeekDayLetter(int day, int letter)
{
  if (day < 0 || day > 6)
  {
    return '\0';
  }
  if (letter < 0)
  {
    return '\0';
  }

  int length = strlen(days[day]);
  if (letter > length)
  {
    return '\0';
  }

  return days[day][letter];
}
