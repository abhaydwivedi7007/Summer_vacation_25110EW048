#include <stdio.h>
int main() {
    int arr[] = {2, 3, 4, 10, 40}, target = 10, n = 5;
    int l = 0, r = n - 1, found = -1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (arr[m] == target) { found = m; break; }
        if (arr[m] < target) l = m + 1;
        else r = m - 1;
    }
    if(found != -1) printf("Found at %d\n", found);
    else printf("Not found\n");
    return 0;
}