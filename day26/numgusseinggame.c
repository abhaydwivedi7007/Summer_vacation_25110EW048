#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    srand(time(0)); int target = rand() % 100 + 1, guess;
    do {
        printf("Guess the number (1-100): "); scanf("%d", &guess);
        if(guess > target) printf("Lower!\n");
        else if(guess < target) printf("Higher!\n");
    } while(guess != target);
    printf("Correct! You won.\n");
    return 0;
}