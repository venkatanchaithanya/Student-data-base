#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
typedef struct Student{
int rollno;
char name[50];
float percent;
struct Student *next;

}Std;

extern Std *headptr;

void load();
void savetofile();
void add_student();
void showstudents();
void deletestudents();
void modifystudent();
void sortstudent();
void reverselist();
void deleteall();
int getroll();