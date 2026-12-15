//
// Created by Ciska Vriezenga on 10/12/2026.
//

#include "melodyGenerator.h"
#include <cstdlib>


/*
 * NOTE: rand() is not recommended for serious random-number
 * generation needs --> recommended to use C++11's random
 * number generation facilities to replace rand().(since C++11)
 * See https://en.cppreference.com/cpp/numeric/random/rand
 */




MelodyGenerator::MelodyGenerator() {

  // Move to Random class
  std::srand(std::time({}));
}

MelodyGenerator::~MelodyGenerator() {}


void MelodyGenerator::generateMelody(MelodyPlayer &melodyPlayer, int numNotes)
{
    std::cout << "MelodyGenerator::generateMelody - generating melody" << std::endl;
    for (int i = 0; i < numNotes; i++) {
        Note nextNote = getNextNote();
        if(!melodyPlayer.addNote(nextNote)) {
            // Melody is full, break forloop
            break;
        }
    }
}

Note MelodyGenerator::getNextNote()
{
    // random midi note value
    int lowMidiNote = 52;
    int highMidiNote = 76;
    int randomRange = RAND_MAX / (highMidiNote - lowMidiNote);
	int midiNoteNumber = rand() / randomRange + lowMidiNote;

    // random duration
    const int numQuarterNoteDurs = 5;
    float quartNoteDurOptions[numQuarterNoteDurs] = {0.25f, 0.5f, 1.0f, 1.5f, 2.0f};
    randomRange = RAND_MAX / numQuarterNoteDurs;
    int durationIndex = rand() / randomRange;
    float quarterNoteDur = quartNoteDurOptions[durationIndex];

    return Note(midiNoteNumber, quarterNoteDur);
}

