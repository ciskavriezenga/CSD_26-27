#include <iostream>

#include "melody.h"
#include "melodyPlayer.h"
#include "melodyGenerator.h"

int main()
{
    MelodyPlayer melodyPlayer;
    MelodyGenerator melodyGenerator;

    int samplerate = 4;
    melodyPlayer.prepare(samplerate);

    std::cout << "\nafter prepare" << std::endl;
    int numNotes = 12;
    Melody* melody = melodyGenerator.generateMelody(numNotes);

    melodyPlayer.setMelody(melody);

    melodyPlayer.logMelody();

}
