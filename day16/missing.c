#include <stdio.h>
int main() {
    int arr[] = {1, 2, 4, 5, 6}, n = 6; // 1 to 6, missing 3
    int total = n * (n + 1) / 2, sum = 0;
    for(int i=0; i<5; i++) sum += arr[i];
    printf("Missing: %d\n", total - sum);
    return 0;
}