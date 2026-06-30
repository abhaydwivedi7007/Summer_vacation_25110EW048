 #include <stdio.h>
int main() {
    int arr[] = {1, 2, 3, 4, 5}, sum = 0;
    int n = 5;
    for(int i=0; i<n; i++) sum += arr[i];
    printf("Sum: %d, Avg: %.2f\n", sum, (float)sum/n);
    return 0;
}