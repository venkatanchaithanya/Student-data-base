#include "header.h"

void deleteall(void) {
    Std *t = headptr;
    while (t) {
        Std *del = t;
        t = t->next;
        free(del);
    }
    headptr = NULL;
}

int getroll(void) {
    int roll = 1;
    while (1) {
        int r = 0;
        for (Std *t = headptr; t; t = t->next)
            if (t->rollno == roll) { r = 1; break; }
        if (!r) return roll;
        roll++;
    }
}
