#include <stdio.h>
int main() {
    int a[] = {1, 3, 4, 5, 7}, b[] = {2, 3, 5, 6};
    int n1 = 5, n2 = 4;
    printf("Common Elements (Intersection): ");
    for(int i=0; i<n1; i++) {
        for(int j=0; j<n2; j++) {
            if(a[i] == b[j]) printf("%d ", a[i]);
        }
    }
    return 0;
}