# Rock, Paper, Scissors Game (C++)

A console-based implementation of the classic **Rock-Paper-Scissors** game.  
This project was built as part of my early C++ learning journey to practice essential programming concepts such as enums, functions, loops, and random number generation.

---

## Features
- Choose the number of rounds (1–10).
- Player makes a choice each round:
  - **Stone (1)**
  - **Paper (2)**
  - **Scissors (3)**
- Computer generates a random choice each round.
- Displays the winner of each round (Player / Computer / Draw).
- Tracks and summarizes:
  - Total rounds played
  - Player wins
  - Computer wins
  - Draws
- Declares the final winner at the end of the game.
- Option to replay the game.

---

## Example Run
```
HOW MANY ROUNDS WOULD YOU LIKE TO PLAY? (1–10)
>> 3

Round [1] begins:
Your choice: Stone=1, Paper=2, Scissors=3 ? >> 1
Player choice   : Stone
Computer choice : Paper
Round winner    : Computer

Round [2] begins:
Your choice: Stone=1, Paper=2, Scissors=3 ? >> 3
Player choice   : Scissors
Computer choice : Stone
Round winner    : Computer

Round [3] begins:
Your choice: Stone=1, Paper=2, Scissors=3 ? >> 2
Player choice   : Paper
Computer choice : Paper
Round winner    : Draw

================== [Game Results] ==================
Game Rounds        : 3
Player Wins        : 0
Computer Wins      : 2
Draws              : 1
Final Winner       : Computer
```

---

## What I Learned
- How to use **enums** and **structs** to organize code.
- Writing and calling **functions** to structure logic.
- Generating random values with `rand()` and `srand()`.
- Applying **loops** and **conditionals** to control the game flow.
- Practicing clean output formatting in console programs.

---

## Notes
This project may be simple, but it was a big step in my programming journey.  
It helped me strengthen my fundamentals while building a playable game.
