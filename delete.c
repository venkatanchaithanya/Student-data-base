#include "header.h"

void deletestudents(void) {
    if (!headptr) {
        printf("No records to delete.\n");
        return;
    }

    char ch;
    printf("Delete by (R/r for roll, N/n for name): ");
    scanf(" %c", &ch);
    

    if (ch == 'r'|'R') {
        int roll;
        printf("Enter roll number: ");
        scanf("%d", &roll);
        getchar();

        Std *curr = headptr, *prev = NULL;
        while (curr) {
            if (curr->rollno == roll) {
                if (prev) prev->next = curr->next;
                else headptr = curr->next;
                free(curr);
                printf("Record deleted.\n");
                return;
            }
            prev = curr;
            curr = curr->next;
        }
        printf("Roll not found.\n");
    } else if (ch == 'n'|'N') {
        char name[50];
        printf("Enter name:\n ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = '\0';

        Std *curr = headptr, *prev = NULL;
        int deleted = 0;
        while (curr) {
            if (strcmp(curr->name, name) == 0) {
                if (prev) prev->next = curr->next;
                else headptr = curr->next;
                Std *tmp = curr;
                curr = curr->next;
                free(tmp);
                deleted++;
            } else {
                prev = curr;
                curr = curr->next;
            }
        }
        if (deleted)
            printf("%d record(s) deleted.\n", deleted);
        else
            printf("Name not found.\n");
    }
}
