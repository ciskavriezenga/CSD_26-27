//
// Created by Ciska Vriezenga on 10/12/2026.
//

#ifndef MELODY_GENERATOR_H
#define MELODY_GENERATOR_H
#include "note.h"
#include "melody.h"


class MelodyGenerator {
public:
    MelodyGenerator();
    ~MelodyGenerator();

    void generateMelody(Melody &melody, int numNotes);

private:
    Note getNextNote();
};



#endif //MELODYGENERATOR_H
