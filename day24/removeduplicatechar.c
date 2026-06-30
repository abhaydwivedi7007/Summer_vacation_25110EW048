#include <stdio.h>
int main() {
    char str[100], res[100]; int j = 0, seen[256] = {0};
    printf("Enter string: "); scanf("%s", str);
    for(int i = 0; str[i] != '\0'; i++) {
        if(!seen[(int)str[i]]) {
            res[j++] = str[i];
            seen[(int)str[i]] = 1;
        }
    }
    res[j] = '\0';
    printf("No duplicates: %s\n", res);
    return 0;
}