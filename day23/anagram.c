#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100]; int f1[256]={0}, f2[256]={0}, anagram=1;
    printf("Enter strings: "); scanf("%s %s", s1, s2);
    if(strlen(s1) != strlen(s2)) anagram = 0;
    else {
        for(int i=0; s1[i]!='\0'; i++) { f1[(int)s1[i]]++; f2[(int)s2[i]]++; }
        for(int i=0; i<256; i++) if(f1[i] != f2[i]) anagram = 0;
    }
    if(anagram) printf("Anagrams\n");
    else printf("Not Anagrams\n");
    return 0;
}