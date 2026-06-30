#include <stdio.h>
int main() {
    int score = 0, ans;
    printf("--- Simple Quiz ---\n");
    printf("1. What is the capital of India?\n 1. Delhi 2. Mumbai\nYour answer: ");
    scanf("%d", &ans);
    if(ans == 1) score += 10;
    
    printf("2. Which language is this program written in?\n 1. Python 2. C\nYour answer: ");
    scanf("%d", &ans);
    if(ans == 2) score += 10;
    
    printf("\nYour total score: %d/20\n", score);
    return 0;
}