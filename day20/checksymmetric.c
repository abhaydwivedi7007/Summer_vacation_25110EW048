#include <stdio.h>
int main() {
    int a[3][3] = {{1, 2, 3}, {2, 4, 5}, {3, 5, 6}}, isSym = 1;
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            if(a[i][j] != a[j][i]) isSym = 0;
        }
    }
    if(isSym) printf("Symmetric\n");
    else printf("Not Symmetric\n");
    return 0;
}