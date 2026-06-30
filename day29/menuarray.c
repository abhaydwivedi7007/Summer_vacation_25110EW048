#include <stdio.h>
int main() {
    int arr[100], n = 0, choice, val;
    while(1) {
        printf("\n1.Insert 2.Display 3.Sum 4.Exit\nChoose: "); scanf("%d", &choice);
        if(choice == 1) { printf("Value: "); scanf("%d", &val); arr[n++] = val; }
        else if(choice == 2) { for(int i=0; i<n; i++) printf("%d ", arr[i]); printf("\n"); }
        else if(choice == 3) { int sum=0; for(int i=0; i<n; i++) sum+=arr[i]; printf("Sum: %d\n", sum); }
        else break;
    }
    return 0;
}