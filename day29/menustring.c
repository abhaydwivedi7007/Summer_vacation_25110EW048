#include <stdio.h>
#include <string.h>
int main() {
    char str1[100], str2[100]; int choice;
    while(1) {
        printf("\n1.Length 2.Copy 3.Concat 4.Exit\nChoose: "); scanf("%d", &choice);
        if(choice == 1) { printf("Enter string: "); scanf("%s", str1); printf("Length: %lu\n", strlen(str1)); }
        else if(choice == 2) { printf("Enter string: "); scanf("%s", str1); strcpy(str2, str1); printf("Copied: %s\n", str2); }
        else if(choice == 3) { printf("Enter 2 strings: "); scanf("%s %s", str1, str2); strcat(str1, str2); printf("Concat: %s\n", str1); }
        else break;
    }
    return 0;
}