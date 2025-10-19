#include "header.h"

void reverselist(void) {
    Std *prev = NULL, *curr = headptr, *next = NULL;
    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    headptr = prev;
    printf("List reversed.\n");
}
