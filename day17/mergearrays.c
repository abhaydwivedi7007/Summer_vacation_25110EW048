#include <stdio.h>
int main() {
    int arr1[] = {1, 2}, arr2[] = {3, 4}, res[4];
    for(int i=0; i<2; i++) res[i] = arr1[i];
    for(int i=0; i<2; i++) res[i+2] = arr2[i];
    for(int i=0; i<4; i++) printf("%d ", res[i]);
    return 0;
}