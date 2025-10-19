#include "header.h"

void modifystudent(void) {
    if (!headptr) {
        printf("No records.\n");
        return;
    }

    int roll;
    printf("Enter roll number to modify: ");
    scanf("%d", &roll);
    

    for (Std *s = headptr; s; s = s->next) {
        if (s->rollno == roll) {
            printf("Current: %s, %.2f\n", s->name, s->percent);
            printf("Enter new name: ");
            fgets(s->name, sizeof(s->name), stdin);
            s->name[strcspn(s->name, "\n")] = '\0';
            printf("Enter new percentage: ");
            scanf("%f", &s->percent);
            getchar();
            printf("Record updated.\n");
            return;
        }
    }
    printf("Roll not found.\n");
}
