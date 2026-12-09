#include "header.h"

void stud_mod() {
    int roll;
    char ch;
    S *p = head;

    printf("Search by R/r (Roll) or N/n (Name): ");
    scanf(" %c", &ch);

    if (ch == 'R' || ch == 'r') {

        printf("Enter roll: ");
        scanf("%d", &roll);

        while (p) {
            if (p->roll == roll) {

                printf("Modify N/n (Name) or P/p (Percentage): ");
                scanf(" %c", &ch);

                if (ch == 'N' || ch == 'n') {
                    printf("Enter new name: ");
                    scanf(" %[^\n]", p->name);
                }
                else {
                    printf("Enter new percentage: ");
                    scanf("%f", &p->per);
                }
	        printf("Record updated successfully!\n");
                return;
            }
            p = p->next;
        }

        printf("Roll number not found!\n");
    }

    else if (ch == 'N' || ch == 'n') {

        char name[50];
        printf("Enter name: ");
        scanf(" %[^\n]", name);

        while (p) {
            if (strcmp(p->name, name) == 0) {

                printf("Modify N/n (Name) or P/p (Percentage): ");
                scanf(" %c", &ch);

                if (ch == 'N' || ch == 'n') {
                    printf("Enter new name: ");
		    scanf(" %[^\n]", p->name);
                }
                else {
                    printf("Enter new percentage: ");
                    scanf("%f", &p->per);
                }

                printf("Record updated successfully!\n");
                return;
            }
            p = p->next;
        }

        printf("Name not found!\n");
    }

    else {
        printf("Invalid choice!\n");
    }
}