#include "melodyPlayer.h"

MelodyPlayer::MelodyPlayer()
{
}

MelodyPlayer::~MelodyPlayer()
{
    if(melody) delete [] melody;
    melody = nullptr;
}

void MelodyPlayer::prepare(int samplerate)
{
    quarterNoteFrameDur = 60.0f / bpm * samplerate;
}


void MelodyPlayer::setMelody(Note* melody, int numNotes)
{
    std::cout << "MelodyPlayer::setMelody - melody with numNotes: "
    << numNotes << std::endl;
    this->melody = melody;
    this->numNotes = numNotes;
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
    if (melody)
    {
        return melody[noteIndex];
    }
    return Note();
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
    if (numNotes > 0)
    {
        currentNoteFrameDuration =
           melody[noteIndex].getQuarterNoteDuration() * quarterNoteFrameDur;
    }
}
