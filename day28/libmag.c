#include <stdio.h>
struct Book { int id; char title[50]; };
int main() {
    struct Book b[100]; int n = 0, choice;
    while(1) {
        printf("\n1.Add Book 2.View Books 3.Exit\nChoice: "); scanf("%d", &choice);
        if(choice == 1) {
            printf("Enter ID and Title: ");
            scanf("%d %s", &b[n].id, b[n].title);
            n++;
        } else if(choice == 2) {
            for(int i=0; i<n; i++) printf("ID: %d | Title: %s\n", b[i].id, b[i].title);
        } else break;
    }
    return 0;
}