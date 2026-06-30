#include <stdio.h>
int main() {
    char str[100], maxChar; int freq[256] = {0}, max = -1;
    printf("Enter string: "); scanf("%s", str);
    for(int i = 0; str[i] != '\0'; i++) {
        freq[(int)str[i]]++;
        if(freq[(int)str[i]] > max) { max = freq[(int)str[i]]; maxChar = str[i]; }
    }
    printf("Max occurring char: %c\n", maxChar);
    return 0;
}