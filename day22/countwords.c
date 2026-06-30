#include <stdio.h>
int main() {
    char str[200]; int words = 1;
    printf("Enter sentence: ");
    scanf(" %[^\n]", str);
    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') words++;
    }
    printf("Words: %d\n", words);
    return 0;
}