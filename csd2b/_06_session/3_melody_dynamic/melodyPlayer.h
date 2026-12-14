#ifndef MELODY_H
#define MELODY_H

#include <iostream>
#include "note.h"

#define NUM_NOTES 1000
#define DEBUG 1

// TODO - come up with better class name
class MelodyPlayer
{
public:
    MelodyPlayer();
    ~MelodyPlayer();

    void prepare(int samplerate);
    void setMelody(Note* melody, int numNotes);
    // returns true if the melodyChanged
    // NOTE: this would be nicer with e.g. observer pattern, but out of scope.
    bool tick();

    // setters and getters
    Note getCurrentNote();

    void logMelody();



private:
    void updateCurrentNoteFrameDur();

    // Cmaj7 -  arpeggio, fixed for now, for the sake of the example
    Note* melody = nullptr;

    int currentNoteFrameDuration = 0;

    // using a constant value 120 for now, can be made adaptable
    const float bpm = 120.0f;
    // the duration of a quarternote in frames given the bpm
    // using a float, rounding when transforming the note frame dur to integer
    float quarterNoteFrameDur;
    // the index of the current note - readIndex
    int noteIndex = 0;
    int frameCount = 0;

    int numNotes = 0;
};


#endif
