# Melody example 2 - dynamic

**Example** 
- melody is a dynamic array of Note objects
- melody is constructed and returned by MelodyGenerator (`generateMelody`)
- melody is then passed along to MelodyPlayer

_**Note**: singleton pattern not implemented, out of scope._  


```plantuml
@startuml
!theme plain
skinparam linetype ortho
skinparam roundcorner 8
skinparam shadowing false
hide empty members
hide circle


class MelodyGenerator
class MelodyPlayer
class "   Note   "

MelodyGenerator -> "   Note   "
MelodyPlayer -> [*] "   Note   "
@enduml
```


```mermaid 
%%{init: {'flowchart': {'curve': 'stepAfter'}}}%%
flowchart LR
    MelodyGenerator[<b>MelodyGenerator</b>]
    MelodyPlayer[<b>MelodyPlayer</b>]
    Note["    <b>Note</b>    "]

    MelodyGenerator --> |*| Note
    MelodyPlayer -->|*| Note
```

``` mermaid
%%{init: {'class': {'hideEmptyMembersBox': true}}}%%
classDiagram
    direction LR
    class MelodyGenerator
    class MelodyPlayer
    class Note["   Note   "]

    MelodyGenerator --> "*" Note
    MelodyPlayer --> "*" Note
 
```