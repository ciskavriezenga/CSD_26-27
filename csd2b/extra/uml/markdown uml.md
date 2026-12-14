# UML in markdown
Some markdown snippets, work in progress

NOTES:
- plantuml is supported in clion, but not online on github / codeberg
- mermaid classdiagram
    - is supported on github, but in clion requires an install of jetbrain plugin, obsidian needs plugin as well
    - rounded lines, not ortagonal
- use flow chart for ortagonal lines.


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


```mermaid
%%{init: {'flowchart': {'curve': 'stepAfter'}}}%%
flowchart LR
MelodyGenerator[<b>MelodyGenerator</b>]
MelodyPlayer[<b>MelodyPlayer</b>]
Note["&nbsp;&nbsp;&nbsp;<b>Note</b>&nbsp;&nbsp;&nbsp;"]

    MelodyGenerator -->|*| Note
    MelodyPlayer -->|*| Note
```

%%{init:{'layout': 'layered','layered': {'edgeRouting': 'stepped'},'class': {'hideEmptyMembersBox': true}}}%%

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