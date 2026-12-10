//
// Created by Ciska Vriezenga on 01/12/2025.
//

#include "note.h"
#include <math.h>
#include <cmath>

Note::Note(int midiNoteNumber, float quarterNoteDuration) :
 midiNoteNumber(midiNoteNumber), quarterNoteDuration(quarterNoteDuration)
{}

int Note::getMidiNoteNumber() {
  return midiNoteNumber;
}

float Note::getQuarterNoteDuration() {
  return quarterNoteDuration;
}

float Note::getPitch() {
  return mtof(midiNoteNumber);
}

float Note::mtof(int midiNoteNumber)
{
  return 440.0 * std::pow (2.0, (midiNoteNumber - 69.0f) / 12.0f);
}