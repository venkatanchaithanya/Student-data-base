#include"header.h"
void savetofile()
{
    if(headptr==0)
    {
        printf("Records not found\n");
        return;

    }
    FILE *fp;
    fp=fopen("student_data.text","w");
    while(headptr)
    {
        fprintf(fp,"%d %s %f\n",headptr->rollno,headptr->name,headptr->percent);
        headptr=headptr->next;
    }
    fclose(fp);
}
