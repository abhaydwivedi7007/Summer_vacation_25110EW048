#include <stdio.h>
int main() {
    int arr[] = {1, 2, 3, 2, 4, 1}, n = 6;
    printf("Duplicates: ");
    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            if(arr[i] == arr[j]) printf("%d ", arr[i]);
        }
    }
    return 0;
}