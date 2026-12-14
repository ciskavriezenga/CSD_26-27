#ifndef MELODY_PLAYER_H
#define MELODY_PLAYER_H

#include "melody.h"
#include "note.h"

class MelodyPlayer
{
public:
    MelodyPlayer();
    ~MelodyPlayer();

    void prepare(int samplerate);
    void setMelody(Melody* melody);

    // NOTE: this would be nicer with e.g. observer pattern, but out of scope.
    bool tick();
    Note getCurrentNote();

    void logMelody();

private:
    void updateCurrentNoteFrameDur();

    int currentNoteFrameDuration = 0;
    // using a constant value 120 for now, can be made adaptable
    const float bpm = 120.0f;
    // the duration of a quarternote in frames given the bpm
    // using a float, rounding when transforming the note frame dur to integer
    float quarterNoteFrameDur;
    int frameCount = 0;

    Melody* melody = nullptr;
};


#endif
