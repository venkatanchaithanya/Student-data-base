#include "header.h"

void add_student(void) {
    Std *newStu = malloc(sizeof(Std));
    if (!newStu) {
        printf("Memory allocation failed!\n");
        return;
    }

    newStu->rollno = getroll();
    printf("Roll Number: %d\n", newStu->rollno);

   
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}

    printf("Enter name: ");
    fgets(newStu->name, sizeof(newStu->name), stdin);
    newStu->name[strcspn(newStu->name, "\n")] = '\0'; 
    printf("Enter percent: ");
    while (scanf("%f", &newStu->percent) != 1) {
        printf("Invalid input. Enter percent again: ");
        while ((c = getchar()) != '\n' && c != EOF) {}
    }

    newStu->next = NULL;

    if (!headptr)
        headptr = newStu;
    else {
        Std *temp = headptr;
        while (temp->next)
            temp = temp->next;
        temp->next = newStu;
    }

    printf("Student added successfully!\n");
}
