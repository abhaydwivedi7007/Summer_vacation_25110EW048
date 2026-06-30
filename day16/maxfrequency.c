#include <stdio.h>
int main() {
    int arr[] = {1, 3, 2, 3, 3, 2}, n = 6, maxCount = 0, res = arr[0];
    for(int i=0; i<n; i++) {
        int count = 1;
        for(int j=i+1; j<n; j++) {
            if(arr[i] == arr[j]) count++;
        }
        if(count > maxCount) { maxCount = count; res = arr[i]; }
    }
    printf("Max frequency element: %d\n", res);
    return 0;
}