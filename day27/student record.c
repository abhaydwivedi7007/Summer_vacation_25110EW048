#include <stdio.h>
struct Student { int roll; char name[50]; float marks; };
int main() {
    struct Student s[100];
    int n = 0, choice;
    while(1) {
        printf("\n1.Add Student 2.View All 3.Exit\nChoice: "); scanf("%d", &choice);
        if(choice == 1) {
            printf("Enter Roll, Name, Marks: ");
            scanf("%d %s %f", &s[n].roll, s[n].name, &s[n].marks);
            n++;
        } else if(choice == 2) {
            for(int i=0; i<n; i++) 
                printf("Roll: %d | Name: %s | Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
        } else break;
    }
    return 0;
}