 #include <stdio.h>
int main() {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    
    while (n > 0) {
        count += n & 1;
        n >>= 1;
    }
    printf("Set bits (1s): %d\n", count);
    return 0;
}