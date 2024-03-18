# Dart Spiel

[[_TOC_]]

## Gruppe 
Paul, Moritz, Karl und Freddi

## sinnvolle Ressourcen

### SDL Basics

<a href="https://lazyfoo.net/tutorials/SDL/01_hello_SDL/index.php">SDL - Tutorial<a>

<a href="https://lazyfoo.net/tutorials/SDL/01_hello_SDL/index2.php">leeres Fenster erstellen<a>

kompilieren: `cc -o sdlTestWindow -Wall sdlTestWindow.c -lSDL2`

## Konzept

![konzept](konzept.jpg "konzept")


## Projektaufbau


```mermaid
graph TB
    subgraph "main.c"
    main --> test

    subgraph "window.c"
    
    subgraph "score.c"

    subgraph "karToPolar"    
end
