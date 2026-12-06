# hangman

Hangman (Adam Asmaca) game written in C, played in the terminal.

## Features

- You can choose the word(word length is limited to 5 letters :( )
- Letter guessing with limited attempts
- Shows the guessed letters and the current state of the word
- Win and lose detection

## Usage

bash
gcc hangman.c -o hangman
./hangman


## How to Play

The program picks a hidden word and shows it as underscores. Enter one letter per turn. Correct letters are revealed in the word, and wrong guesses reduce your remaining attempts. You win by finding the whole word before running out of attempts.
