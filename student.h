#ifndef STUDENT_H
#define STUDENT_H

typedef struct st
{
int rollno;
char name[100];
float prcntg;
struct st *next;
}sll;

extern sll *headptr;
void stud_add(sll **);
void stud_show(sll *);
void del_roll(sll **);
void del_name(sll **);
void stud_save(sll *);
void stud_scan(sll **);
void sort_name(sll **);
void sort_prcntg(sll **);
void mod_roll(sll **);
void mod_name(sll **);
void mod_prcntg(sll **);
void del_all(sll **);
void stud_rev(sll **);
void save_exit(sll **);
void no_save(sll **);
#endif
