#include<stdio.h>

int main()
{
    int n, c, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
     //1^3+5^3+1^3=153//
    c = n;

    while(n > 0)
    {
        digit = n % 10;
        sum = sum + digit * digit * digit;
        n = n / 10;
    }

    if(sum == c)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}