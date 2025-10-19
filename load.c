#include"header.h"
void load(void) {
    FILE *fp = fopen("student.txt", "r");
    if (!fp) return;
    deleteall();

    int roll;
    char name[50];
    float percent;
    while (fscanf(fp, "%d,%49[^,],%f\n", &roll, name, &percent) == 3) {
        Std *s = malloc(sizeof(Std));
        s->rollno = roll;
        strcpy(s->name, name);
        s->percent = percent;
        s->next = NULL;
        if (!headptr) headptr = s;
        else {
            Std *t = headptr;
            while (t->next) t = t->next;
            t->next = s;
        }
    }
    fclose(fp);
}