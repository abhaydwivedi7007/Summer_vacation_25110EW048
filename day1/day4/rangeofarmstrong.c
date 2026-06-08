#include<stdio.h>

int main()
{
    int start, end, n, c, digit, sum;

    printf("Enter start and end: ");
    scanf("%d%d", &start, &end);

    for(n = start; n <= end; n++)
    {
        c = n;
        sum = 0;

        while(c > 0)
        {
            digit = c % 10;
            sum = sum + digit * digit * digit;
            c = c / 10;
        }

        if(sum == n)
        {
            printf("%d ", n);
        }
    }

    return 0;
}