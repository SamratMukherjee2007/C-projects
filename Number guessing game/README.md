# Number Guessing Game 🎯

A console game written in C where the player guesses a random
number between 1 and 100 using higher/lower hints.

## Features
- Random number generated on every run
- Hints after each guess
- Attempt counter
- Input validation

## Concepts used
`rand()` / `srand()`, loops, conditionals, `scanf` return values

## Build & Run
```bash
make
./guess
```

## Sample output
```
Welcome to Number Guessing Game !
Enter your guess between 1 to 100 : 50
Guess a smaller number!
Enter your guess between 1 to 100 : 25
Guess a larger number!
...
Congratulations!
You have successfully guessed the number in 6 attempts!
```

## Possible improvements
- [ ] Difficulty levels
- [ ] Limited attempts
- [ ] Play again option
- [ ] High score saved to a file

## Author
Samrat Mukherjee
