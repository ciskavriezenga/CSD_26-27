#include <iostream>
#include "melody.h"
#include "melodyGenerator.h"

int main()
{
    Melody melody;
    MelodyGenerator melodyGenerator;

    melodyGenerator.generateMelody(melody, 12);

    int samplerate = 4;
    melody.prepare(samplerate);

    melody.logMelody();

}
