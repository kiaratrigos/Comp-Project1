# Tic-Tac-Toe vs. the Computer

A text-based tic-tac-toe game written in C. You play against the computer in the terminal, and you can play as many rounds as you like.

## Features

- Numbered 3×3 board: empty squares show their position number, so it's easy to see which squares are free
- You play **O** and the computer plays **X**
- Checks every input: letters, numbers outside 0–8, and squares that are already taken are all rejected, and you're asked again
- Detects wins (horizontal, vertical and diagonal) and draws
- The computer picks a random empty square, with a short "thinking" pause
- Play again or quit at the end of each game

## Requirements

- A C compiler (such as `gcc` or `clang`)
- A POSIX system (Linux, macOS, or WSL on Windows). The program uses `unistd.h` for `sleep()`, so it won't compile with plain Windows MSVC.

## How to Compile and Run

```bash
gcc code.c -o tictactoe
./tictactoe
```

(Replace `code.c` with the source file's name if it's different.)

## How to Play

1. The game starts with a title screen and the rules.
2. The board is numbered like this:

   ```
   -----------
    0 | 1 | 2
   -----------
    3 | 4 | 5
   -----------
    6 | 7 | 8
   -----------
   ```

3. On your turn, type the number of an empty square and press **Enter**.
4. The computer then takes its turn.
5. The first player to get three in a row (across, down, or diagonally) wins. If the board fills up with no winner, it's a draw.
6. At the end of the game, enter **c** to play again or **q** to quit.

## Rules

- You are **O** and you always go first.
- The computer is **X**.
- You can only choose an empty square from 0 to 8.
- Three of your symbols in a row wins.
- A full board with no winner is a draw.

## How the Code Is Organized

| Function | What it does |
|---|---|
| `boardLayout()` | Sets up an empty board |
| `boardDisplay()` | Prints the board, showing numbers on empty squares |
| `youWin()` | Checks all 8 winning lines for a player |
| `otherPlayer()` | Switches between O and X |
| `getHumanMove()` | Reads and validates the player's move |
| `getComputerMove()` | Picks a random empty square for the computer |
| `takeTurn()` | Runs one turn for whichever player is up |
| `playGame()` | Runs a full game until someone wins or it's a draw |
| `playAgain()` | Asks whether to start a new game |
| `main()` | Shows the title and rules, then loops games |

## Possible Future Improvements

- A smarter computer that blocks your wins and takes its own (or uses the minimax algorithm so it never loses)
- A two-player mode
- A score counter that keeps track across rounds
- Letting the player choose whether to go first
