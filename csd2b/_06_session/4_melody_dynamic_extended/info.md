# Melody example - dynamic and Melody class

**Example**
- The MelodyGenerator (`generateMelody`) method returns a dynamically created Melody object.  
- The created melody is then passed along by a pointer to MelodyPlayer.

_**Note**: singleton pattern not implemented, out of scope._  


```mermaid
%%{init: {'class': {'hideEmptyMembersBox': true}}}%%
classDiagram
direction LR

class Melody {
    -notes: Note&#42
    +setNote(note:Note, noteIndex:int) void
}

class MelodyGenerator{
    +generateMelody(numNotes:int) Melody&#42
}

class MelodyPlayer {
    +setMelody(melody:Melody*) void
    -melody: Melody&#42
}

class Note["   Note   "]
    
    MelodyGenerator ..> Melody
    MelodyGenerator ..> Note
    MelodyPlayer --o Melody
    Melody --o Note: 1..*
    MelodyPlayer ..> Note
    
```