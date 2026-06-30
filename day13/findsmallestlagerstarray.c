 #include <stdio.h>
int main() {
    int arr[] = {10, 24, 3, 45, 9};
    int max = arr[0], min = arr[0], n = 5;
    for(int i=1; i<n; i++) {
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }
    printf("Max: %d, Min: %d\n", max, min);
    return 0;
}