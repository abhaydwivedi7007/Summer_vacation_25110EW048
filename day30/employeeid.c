#include <stdio.h>
#include <string.h>

struct Employee {
    int empId;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp[100];
    int count = 0, choice;

    while (1) {
        printf("\n=== Employee Management System ===\n");
        printf("1. Register Employee\n2. Employee Directory\n3. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nEnter Employee ID: ");
                scanf("%d", &emp[count].empId);
                printf("Enter Name: ");
                scanf(" %[^\n]", emp[count].name);
                printf("Enter Salary: ");
                scanf("%f", &emp[count].salary);
                count++;
                printf("--> Employee registered!\n");
                break;
                
            case 2:
                printf("\n--- Employee Directory ---\n");
                if (count == 0) printf("No employees registered.\n");
                for (int i = 0; i < count; i++) {
                    printf("ID: %d | Name: %-15s | Salary: $%.2f\n", 
                           emp[i].empId, emp[i].name, emp[i].salary);
                }
                break;
                
            case 3:
                printf("Closing system...\n");
                return 0;
                
            default:
                printf("Invalid selection.\n");
        }
    }
    return 0;
}