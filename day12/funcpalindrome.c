 #include <stdio.h>
int isPalindrome(int n) {
    int original = n, rev = 0;
    while(n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return original == rev;
}
int main() {
    if(isPalindrome(121)) printf("Palindrome\n");
    return 0;
}