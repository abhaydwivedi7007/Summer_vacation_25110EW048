#include <stdio.h>
int main() {
    int m1, m2, m3, total; float percent;
    printf("Enter marks for 3 subjects (out of 100): ");
    scanf("%d %d %d", &m1, &m2, &m3);
    total = m1 + m2 + m3;
    percent = total / 3.0;
    
    printf("\n--- Marksheet ---\nTotal: %d/300\nPercentage: %.2f%%\nGrade: ", total, percent);
    if(percent >= 80) printf("A\n");
    else if(percent >= 60) printf("B\n");
    else if(percent >= 40) printf("C\n");
    else printf("Fail\n");
    return 0;
}