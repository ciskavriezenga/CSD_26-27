//
// Created by Ciska Vriezenga on 14/12/2026.
//

#include "melody.h"
#include <iostream>


Melody::Melody(int numNotes) : numNotes(numNotes)
{
    melody = new Note[numNotes];
}

Melody::~Melody()
{
    if(melody) delete [] melody;
    melody = nullptr;
}

Note Melody::getCurrentNote()
{
    return melody[noteIndex];
}

Note Melody::moveToNextNote()
{
    // fetch a new note
    noteIndex++;
    // wrap note index back to the beginning if it exceeds the melody array
    if (noteIndex >= numNotes)
    {
        noteIndex = 0;
    }
    return melody[noteIndex];
}

void Melody::setNote(Note note, int noteIndex)
{
    melody[noteIndex] = note;
}

void Melody::logMelody()
{
    for (int i = 0; i < numNotes; i++)
    {
        // log note to terminal
        std::cout << "(" << melody[i].getMidiNoteNumber() << ", "
            << melody[i].getQuarterNoteDuration() << ")." << std::endl;
    }
}

int Melody::getNumNotes()
{
    return numNotes;
}

