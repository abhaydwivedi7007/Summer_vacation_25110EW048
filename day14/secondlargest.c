#include <stdio.h>
int main() {
    int arr[] = {12, 35, 1, 10, 34, 1};
    int max = -1, s_max = -1;
    for(int i=0; i<6; i++) {
        if(arr[i] > max) { s_max = max; max = arr[i]; }
        else if(arr[i] > s_max && arr[i] != max) { s_max = arr[i]; }
    }
    printf("Second largest: %d\n", s_max);
    return 0;
}