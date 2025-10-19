#include "header.h"

void showstudents(void) {
    if (!headptr) {
        printf("No records available.\n");
        return;
    }

    printf("\n%-6s %-20s %-10s\n", "Roll", "Name", "Percent");
    printf("------------------------------------------\n");

    for (Std *s = headptr; s; s = s->next)
        printf("%-6d %-20s %-10.2f\n", s->rollno, s->name, s->percent);
}
