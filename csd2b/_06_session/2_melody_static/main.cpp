#include <iostream>
#include "melodyPlayer.h"
#include "melodyGenerator.h"

int main()
{
    MelodyPlayer melody;
    MelodyGenerator melodyGenerator;

    melodyGenerator.generateMelody(melody, 12);

    int samplerate = 4;
    melody.prepare(samplerate);

    melody.logMelody();

}
