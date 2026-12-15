#include "melodyPlayer.h"

MelodyPlayer::MelodyPlayer()
{
}

MelodyPlayer::~MelodyPlayer()
{
}

void MelodyPlayer::prepare(int samplerate)
{
    quarterNoteFrameDur = 60.0f / bpm * samplerate;
    updateCurrentNoteFrameDur();
}


bool MelodyPlayer::tick()
{
    frameCount++;

    if (frameCount >= currentNoteFrameDuration)
    {
        // fetch a new note
        noteIndex++;
        // wrap note index back to the beginning if it exceeds the melody array
        if (noteIndex >= NUM_NOTES)
        {
            noteIndex = 0;
        }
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
    return melody[noteIndex];
}


bool MelodyPlayer::addNote(Note note)
{
    if (numNotes >= NUM_NOTES)
    {
        return false;
    }
    melody[numNotes++] = note;

    return true;
}

void MelodyPlayer::logMelody()
{
    for (int i = 0; i < numNotes; i++)
    {
        // log note to terminal
        std::cout << "(" << melody[i].getMidiNoteNumber() << ", "
            << melody[i].getQuarterNoteDuration() << ")." << std::endl;
    }
}


void MelodyPlayer::updateCurrentNoteFrameDur()
{
    currentNoteFrameDuration =
        melody[noteIndex].getQuarterNoteDuration() * quarterNoteFrameDur;
}
