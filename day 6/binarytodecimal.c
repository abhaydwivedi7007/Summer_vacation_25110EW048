 #include <stdio.h>
int main() {
    long long n;
    int decimal = 0, base = 1, rem;
    printf("Enter a binary number: ");
    scanf("%lld", &n);
    
    while (n > 0) {
        rem = n % 10;
        decimal += rem * base;
        n /= 10;
        base *= 2;
    }
    printf("Decimal: %d\n", decimal);
    return 0;
}