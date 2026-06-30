 #include <stdio.h>
int isArmstrong(int n) {
    int original = n, sum = 0, rem;
    while(n > 0) {
        rem = n % 10;
        sum += (rem * rem * rem);
        n /= 10;
    }
    return original == sum;
}
int main() {
    if(isArmstrong(153)) printf("Armstrong\n");
    return 0;
}