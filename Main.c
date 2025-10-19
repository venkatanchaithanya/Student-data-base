#include "header.h"

Std *headptr = NULL;
char readChoice() {
    char ch;
    while (1) {
        ch = getchar();
        if (ch == '\n') continue; // skip newline
        return ch;
    }
}


int main(void) {
    char choice;
    load();

    while (1) {
        printf("\n***** STUDENT RECORD MENU *****\n");
        printf("A/a : Add new record\n");
        printf("D/d : Delete a record\n");
        printf("S/s : Show all records\n");
        printf("M/m : Modify a record\n");
        printf("T/t : Sort the list\n");
        printf("R/r : Reverse the list\n");
        printf("L/l : Delete all records\n");
        printf("V/v : Save\n");
        printf("E/e : Exit\n");
        printf("Enter your choice: ");
        choice = readChoice();
        

        switch (choice) {
            case 'a':
            case 'A': add_student(); break;
            case 'D':
            case 'd': deletestudents(); break;
            case 'S':
            case 's': showstudents(); break;
            case 'M':
            case 'm': modifystudent(); break;
            case 'T':
            case 't': sortstudent(); break;
            case 'R':
            case 'r': reverselist(); break;
            case 'L':
            case 'l': deleteall(); printf("All records deleted.\n"); break;
            case 'V':
            case 'v': savetofile(); printf("Records saved.\n"); break;
            case 'E':
            case 'e': {
                char sub;
                printf("\n/s : Save and Exit\nE/e : Exit without saving\nEnter: ");
                scanf(" %c", &sub);
                if (sub == 's'|'S') savetofile();
                printf("Exiting program.\n");
                deleteall();
                return 0;
            }
            default:
                printf("Invalid choice.\n");
        }
    }
}
