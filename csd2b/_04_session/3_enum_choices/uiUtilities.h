#pragma once

#include <iostream>
#include <string>

namespace UIUtilities
{
  // returns the users choice, which depends on the passed selectionOptions
  std::string retrieveSelection(std::string selectionOptions[],
                                        int numOptions);

  // returns the index of the users choice in the passed selectionOptions array
  int retrieveSelectionIndex(std::string selectionOptions[],
                                     int numOptions);

  // returns the users input value, which has to be in the range of [min, max]
  float retrieveValueInRange(float min, float max);

}
