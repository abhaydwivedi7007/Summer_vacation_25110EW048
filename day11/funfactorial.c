 #include <stdio.h>
long long factorial(int n) {
    long long fact = 1;
    for(int i = 1; i <= n; i++) fact *= i;
    return fact;
}
int main() {
    printf("Factorial of 5: %lld\n", factorial(5));
    return 0;
}