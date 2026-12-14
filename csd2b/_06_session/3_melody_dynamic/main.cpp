#include <iostream>
#include "melodyPlayer.h"
#include "melodyGenerator.h"

int main()
{
    MelodyPlayer melodyPlayer;
    MelodyGenerator melodyGenerator;

    int samplerate = 4;
    melodyPlayer.prepare(samplerate);

    int numNotes = 12;
    Note* melody = melodyGenerator.generateMelody(numNotes);

    melodyPlayer.setMelody(melody, numNotes);

    melodyPlayer.logMelody();

}
