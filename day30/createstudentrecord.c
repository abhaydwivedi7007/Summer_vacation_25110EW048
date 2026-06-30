#include <stdio.h>
#include <string.h>

// Structure to hold student data
struct Student {
    int roll;
    char name[50];
    char course[30];
};

int main() {
    struct Student std[100]; // Array of structures
    int count = 0, choice;

    while (1) {
        printf("\n=== Student Record System ===\n");
        printf("1. Add New Student\n");
        printf("2. Display All Students\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nEnter Roll Number: ");
                scanf("%d", &std[count].roll);
                printf("Enter Name: ");
                scanf(" %[^\n]", std[count].name); 
                printf("Enter Course: ");
                scanf(" %[^\n]", std[count].course);
                count++;
                printf("--> Student added successfully!\n");
                break;
                
            case 2:
                printf("\n--- Student Database ---\n");
                if (count == 0) {
                    printf("No records found.\n");
                } else {
                    for (int i = 0; i < count; i++) {
                        printf("Roll: %d | Name: %-15s | Course: %s\n", 
                               std[i].roll, std[i].name, std[i].course);
                    }
                }
                break;
                
            case 3:
                printf("Exiting system...\n");
                return 0;
                
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}