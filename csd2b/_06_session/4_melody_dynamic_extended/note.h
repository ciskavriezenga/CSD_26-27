//
// Created by Ciska Vriezenga on 01/12/2025.
//

#ifndef NOTE_H
#define NOTE_H

class Note
{
public:
    // Detune is not supported, if required, add 'cents'
    Note(int midiNoteNumber = 0, float quarterNoteDuration = 1.0f);

    int getMidiNoteNumber();
    float getQuarterNoteDuration();
    float getPitch();

    static float mtof(int midiNoteNumber);

private:
    int midiNoteNumber;
    float quarterNoteDuration;
};


#endif //NOTE_H
