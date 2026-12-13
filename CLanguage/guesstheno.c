#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret_number;
    int guess = 0;
    int attempts = 0;

    // Seed the random number generator once with the current time
    srand((unsigned int)time(NULL));
    secret_number = (rand() % 100) + 1;

    printf("=== Number Guessing Game ===\n");
    printf("I have picked a number between 1 and 100.\n");

    do {
        printf("Enter your guess: ");
        if (scanf("%d", &guess) != 1) {
            printf("Please enter a valid integer.\n");
            // Clear invalid input from stdin
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            continue;
        }

        attempts++;

        if (guess > secret_number) {
            printf("Too high! Try again.\n");
        } else if (guess < secret_number) {
            printf("Too low! Try again.\n");
        } else {
            printf("Correct! You guessed it in %d %s.\n",
                   attempts, attempts == 1 ? "attempt" : "attempts");
        }
    } while (guess != secret_number);

    return 0;
}