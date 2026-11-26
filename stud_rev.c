#include<stdio.h>
#include"student.h"
#include"stdlib.h"

void stud_rev(sll **ptr)
{
	if(*ptr==0)
	{
		printf("no records found\n");
		return;
	}

	int i,c=0;
	sll *r=*ptr;

	while(r)
	{
		c++;
		r=r->next;
	}
	if(c>1)
	{
		sll **a=malloc(sizeof(sll*)*c);
		sll *t=*ptr;
		for(i=0;i<c;i++)
		{
			a[i]=t;
			t=t->next;
		}
		for(i=c-1;i>0;i--)
			a[i]->next=a[i-1];
		a[0]->next=0;
		*ptr=a[c-1];
	}
}
