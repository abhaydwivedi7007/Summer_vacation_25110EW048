#include <stdio.h>
struct Contact { char name[50]; char phone[15]; };
int main() {
    struct Contact c[100]; int n = 0, choice;
    while(1) {
        printf("\n1.Add Contact 2.View Contacts 3.Exit\nChoice: "); scanf("%d", &choice);
        if(choice == 1) {
            printf("Enter Name and Phone: "); scanf("%s %s", c[n].name, c[n].phone); n++;
        } else if(choice == 2) {
            for(int i=0; i<n; i++) printf("%s - %s\n", c[i].name, c[i].phone);
        } else break;
    }
    return 0;
}