#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    srand(time(NULL));
    printf("Welcome to Number Guessing Game !\n");
    int random, guess, num_of_guess = 0;
    random = rand() % 100 + 1;//generating random number on every run
    do
    {
        printf("Enter your guess between 0 to 100 : ");
        scanf("%d", &guess);
        num_of_guess++;

        if (guess < random)
        {
            printf("Guess a larger number!\n");
        }
        else if (guess > random)
        {
            printf("Guess a smaller number!\n");
        }
        else
        {
            printf("Congratulations!\nYou have successfully guessed the number in %d attempts!\n", num_of_guess);
        }
    } while (guess != random);
    printf("Thanks for playing!\nDeveloped by : SAMRAT MUKHERJEE");
    return 0;
}
