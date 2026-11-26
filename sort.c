#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"student.h"

void sort_name(sll **ptr)
{
	int c=0,i,j;
	sll *p1=*ptr;
	sll *p2,t;
	while(p1)
	{
		c++;
		p1=p1->next;
	}
	p1=*ptr;
	for(i=0;i<c;i++)
	{
		p2=p1->next;
		for(j=0;j<c-i-1;j++)
		{
			if(strcmp(p1->name,p2->name)>0)
			{

				t.rollno=p1->rollno;
				strcpy(t.name,p1->name);
				t.prcntg=p1->prcntg;

				p1->rollno=p2->rollno;
				strcpy(p1->name,p2->name);
				p1->prcntg=p2->prcntg;

				p2->rollno=t.rollno;
				strcpy(p2->name,t.name);
				p2->prcntg=t.prcntg;
			}
			p2=p2->next;
		}
		p1=p1->next;
	}
}

void sort_prcntg(sll **ptr)
{
	int c=0,i,j;
	sll *p1=*ptr;
	sll *p2,t;
	while(p1)
	{
		c++;
		p1=p1->next;
	}
	p1=*ptr;
	for(i=0;i<c;i++)
	{
		p2=p1->next;
		for(j=0;j<c-i-1;j++)
		{
			if(p1->prcntg > p2->prcntg)
			{

				t.rollno=p1->rollno;
				strcpy(t.name,p1->name);
				t.prcntg=p1->prcntg;

				p1->rollno=p2->rollno;
				strcpy(p1->name,p2->name);
				p1->prcntg=p2->prcntg;

				p2->rollno=t.rollno;
				strcpy(p2->name,t.name);
				p2->prcntg=t.prcntg;
			}
			p2=p2->next;
		}
		p1=p1->next;
	}
}

