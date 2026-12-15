#include "melodyPlayer.h"
#include <iostream>

MelodyPlayer::MelodyPlayer()
{
}

MelodyPlayer::~MelodyPlayer()
{
    if(melody) delete melody;
    melody = nullptr;
}

void MelodyPlayer::prepare(int samplerate)
{
    quarterNoteFrameDur = 60.0f / bpm * samplerate;
}


void MelodyPlayer::setMelody(Melody* melody)
{
    std::cout << "MelodyPlayer::setMelody - melody with numNotes: "
    << melody->getNumNotes() << std::endl;
    this->melody = melody;
    updateCurrentNoteFrameDur();
}


bool MelodyPlayer::tick()
{
    frameCount++;

    if (frameCount >= currentNoteFrameDuration)
    {
        melody->moveToNextNote();
        // cache the frame duration of the new current note
        updateCurrentNoteFrameDur();

        // reset the frameCount
        frameCount = 0;
        return true;
    }
    return false;
}

/*
 * NOTE - returning a copy of current note, for sake of simplicity,
 * instead, we could return a pointer to the current note.
 */
Note MelodyPlayer::getCurrentNote()
{
    // NOTE - no check if melody exists, bad practice!!
    return melody->getCurrentNote();
}

void MelodyPlayer::logMelody()
{
    // NOTE - no check if melody exists, bad practice!!
    melody->logMelody();
}


void MelodyPlayer::updateCurrentNoteFrameDur()
{
    if (melody)
    {
        Note note = melody->getCurrentNote();
        currentNoteFrameDuration =
           note.getQuarterNoteDuration() * quarterNoteFrameDur;
    }
}
