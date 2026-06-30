#include <stdio.h>
struct Emp { int id; char name[50]; float salary; };
int main() {
    struct Emp e[100];
    int n = 0, choice;
    while(1) {
        printf("\n1.Add Employee 2.View Employees 3.Exit\nChoice: "); scanf("%d", &choice);
        if(choice == 1) {
            printf("Enter ID, Name, Salary: ");
            scanf("%d %s %f", &e[n].id, e[n].name, &e[n].salary);
            n++;
        } else if(choice == 2) {
            for(int i=0; i<n; i++) 
                printf("ID: %d | Name: %s | Salary: %.2f\n", e[i].id, e[i].name, e[i].salary);
        } else break;
    }
    return 0;
}