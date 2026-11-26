#include<stdio.h>
#include"student.h"
void stud_show(sll *ptr)
{
	if(ptr==0)
	{
		printf("----------------------------------\n");
		printf("no records found\n");
		printf("----------------------------------\n");
		return;
	}

	printf("----------------------------------\n");
	printf("rollno name percentage\n");
	printf("----------------------------------\n");

	sll *p=ptr;

	while(p)
	{
		printf("%d %s %f\n",p->rollno,p->name,p->prcntg);
		p=p->next;
	}


	printf("----------------------------------\n");
}
