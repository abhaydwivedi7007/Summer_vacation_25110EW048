#include <stdio.h>
struct Item { int id; char name[50]; int qty; };
int main() {
    struct Item items[100]; int n = 0, choice;
    while(1) {
        printf("\n1.Add Item 2.View Inventory 3.Exit\nChoice: "); scanf("%d", &choice);
        if(choice == 1) {
            printf("Enter ID, Name, Quantity: ");
            scanf("%d %s %d", &items[n].id, items[n].name, &items[n].qty);
            n++;
        } else if(choice == 2) {
            for(int i=0; i<n; i++) printf("ID: %d | Item: %s | Qty: %d\n", items[i].id, items[i].name, items[i].qty);
        } else break;
    }
    return 0;
}