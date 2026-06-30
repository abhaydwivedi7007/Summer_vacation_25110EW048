#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[100];
    char author[50];
};

int main() {
    struct Book lib[100];
    int count = 0, choice;

    while (1) {
        printf("\n=== Mini Library System ===\n");
        printf("1. Add Book\n2. View All Books\n3. Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\nEnter Book ID: ");
            scanf("%d", &lib[count].id);
            printf("Enter Book Title: ");
            scanf(" %[^\n]", lib[count].title);
            printf("Enter Author Name: ");
            scanf(" %[^\n]", lib[count].author);
            count++;
            printf("--> Book added to library!\n");
            
        } else if (choice == 2) {
            printf("\n--- Library Collection ---\n");
            if (count == 0) printf("Library is empty.\n");
            for (int i = 0; i < count; i++) {
                printf("ID: %d | Title: %-20s | Author: %s\n", 
                       lib[i].id, lib[i].title, lib[i].author);
            }
            
        } else if (choice == 3) {
            printf("Exiting library system...\n");
            break;
            
        } else {
            printf("Invalid choice.\n");
        }
    }
    return 0;
}