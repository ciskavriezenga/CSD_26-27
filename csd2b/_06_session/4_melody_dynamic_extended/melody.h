//
// Created by Ciska Vriezenga on 14/12/2026.
//

#ifndef MELODY_H
#define MELODY_H
#include "note.h"


class Melody {
public:
    Melody(int numNotes);
    ~Melody();

    // setters and getters
    Note getCurrentNote();
    Note moveToNextNote();

    void setNote(Note note, int noteIndex);

    void logMelody();
    int getNumNotes();
private:
    Note* melody = nullptr;
    // the index of the current note - readIndex
    int noteIndex = 0;

    int numNotes = 0;
};



#endif //MELODY_H
