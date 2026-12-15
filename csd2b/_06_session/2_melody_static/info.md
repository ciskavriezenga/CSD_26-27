# Melody example - static

**Example**
- MelodyPlayer's melody can be constructed by calling the `addNote(Note)` (append - TODO rename all) method. This method adds the passed Note object to the melody array. 
- MelodyGenerator contains the method `    void generateMelody(MelodyPlayer &melodyPlayer, int numNotes)`. A MelodyPlayer object is passed by reference, enabling the MelodyGenerator to add notes to the melody in MelodyPlayer.  


_**Note**: singleton pattern not implemented, out of scope._  


```mermaid
%%{init: {'class': {'hideEmptyMembersBox': true}}}%%
classDiagram
    direction LR
    class MelodyGenerator{
        +generateMelody(inout melodyPlayer: MelodyPlayer, numNotes: int) void
    }
    class MelodyPlayer {
        +addNote(note: Note) bool
        -notes: Note[]
    }
    class Note["   Note   "]

    MelodyGenerator ..> Note
    MelodyPlayer --* Note: 1..*
```