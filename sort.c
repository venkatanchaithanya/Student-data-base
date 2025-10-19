#include "header.h"

void sortstudent(void) {
    if (!headptr || !headptr->next) {
        printf("Not enough records to sort.\n");
        return;
    }

    char ch;
    printf("Sort by (N/n for name, P/p for percentage): ");
    scanf(" %c", &ch);
 

    for (Std *i = headptr; i; i = i->next) {
        for (Std *j = i->next; j; j = j->next) {
            int swap = 0;
            if (ch == 'n'|'N' && strcmp(i->name, j->name) > 0)
                swap = 1;
            else if (ch == 'p'|'P' && i->percent < j->percent)
                swap = 1;

            if (swap) {
                int tr = i->rollno; i->rollno = j->rollno; j->rollno = tr;
                char tn[50]; strcpy(tn, i->name); strcpy(i->name, j->name); strcpy(j->name, tn);
                float tp = i->percent; i->percent = j->percent; j->percent = tp;
            }
        }
    }
    printf("List sorted.\n");
}
