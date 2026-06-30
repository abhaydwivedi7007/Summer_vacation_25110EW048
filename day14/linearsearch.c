 #include <stdio.h>
int main() {
    int arr[] = {10, 20, 30, 40}, target = 30, found = 0;
    for(int i=0; i<4; i++) {
        if(arr[i] == target) {
            printf("Found at index %d\n", i);
            found = 1; break;
        }
    }
    if(!found) printf("Not found\n");
    return 0;
}