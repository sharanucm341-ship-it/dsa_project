#include<stdio.h>
#include"student.h"
#include<stdlib.h>
void save_exit(sll **ptr)
{
stud_save(*ptr);
printf("---------------------------------------------\n");
printf("records saved successfully\n");
printf("---------------------------------------------\n");
exit(0);

}

void no_save(sll **ptr)
{
printf("---------------------------------------------\n");
printf("exiting without saving\n");
printf("---------------------------------------------\n");
exit(0);
}

