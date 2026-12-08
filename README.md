# Number Guessing Game (C++)

A console-based random number guessing game in C++ using `cstdlib` random number generation (`srand(time(0))`), conditional hints, attempt tracking, score calculation, and a replay loop.

## Features
- Seeds the random number generator using `srand(time(0))`
- Generates a random target number between `1` and `100`
- Tracks total player attempts per round
- Provides `"Too High"` and `"Too Low"` hints after each guess
- Handles invalid/non-integer inputs safely
- Displays final score upon guessing correctly and offers a replay option (`y`/`n`)

## Compile & Run Instructions

Open a terminal in the project directory and run:

```bash
g++ NGG.cpp -o NGG.exe
./NGG.exe# Numberguessinggame
Number guess game.
========================================
      Welcome to Number Guessing Game
========================================

I have picked a number between 1 and 100.
Try to guess it!

Enter your guess: 50
Too Low! Try again.
Enter your guess: 75
Too High! Try again.
Enter your guess: 63

Correct! You guessed the number in 3 attempts.
Final Score: 80 / 100

Do you want to play again? (y/n): n

Thanks for playing! Good luck with your submission.
