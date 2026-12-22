# Hand Cricket Game in C

A console-based hand cricket game where you play against the computer. A beginner project written in C.

## Features
- Two innings: you bat first, then the computer chases
- Random computer moves
- Only accepts numbers from 1 to 6
- Shows the score after each scoring ball and announces the result

## Rules
1. On each ball, enter a number from 1 to 6. The computer picks one too.
2. If the numbers are different, the batter's number is added to their score.
3. If the numbers are the same, the batter is out.
4. The computer wins if it passes your score. Equal scores are a tie.

## How to run
```
gcc cricket_game.c -o cricket_game
./cricket_game
```
On Windows, run `cricket_game.exe`.

## Sample output
```
--- You are batting ---
Enter a number (1-6): 4
Computer chose: 2
Your score: 4
Enter a number (1-6): 2
Computer chose: 6
Your score: 6
```

## Concepts used
- `while` loops and `if-else`
- Input and output with `scanf` and `printf`
- Random numbers with `rand()` and `srand()`

## Future improvements
- Odd/even toss
- Multiple wickets and overs
