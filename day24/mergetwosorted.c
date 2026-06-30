#include <stdio.h>
int main() {
    int a[] = {1, 3, 5}, b[] = {2, 4, 6}, res[6];
    int i=0, j=0, k=0;
    while(i<3 && j<3) res[k++] = (a[i] < b[j]) ? a[i++] : b[j++];
    while(i<3) res[k++] = a[i++];
    while(j<3) res[k++] = b[j++];
    for(int i=0; i<6; i++) printf("%d ", res[i]);
    return 0;
}