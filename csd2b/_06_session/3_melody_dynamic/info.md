# Melody example - dynamic

**Example** 
- melody is a dynamic array of Note objects
- melody is constructed and returned by MelodyGenerator (`generateMelody`)
- melody is then passed along to MelodyPlayer

_**Note**: singleton pattern not implemented, out of scope._  


```mermaid
%%{init: {'class': {'hideEmptyMembersBox': true}}}%%
classDiagram
direction LR
class MelodyGenerator{
    +generateMelody(numNotes:int) Note&#42
}
class MelodyPlayer {
    +setMelody(melody:Note*, numNotes:int) void
    -notes: Note&#42
}
class Note["   Note   "]

    MelodyGenerator ..> Note
    MelodyPlayer --o Note: 1..* 
```