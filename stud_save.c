#include<stdio.h>
#include"student.h"
#include<stdlib.h>

void stud_save(sll *ptr)
{
	FILE *fp=fopen("student.dat","w");

	sll *temp=ptr;
	while(temp)
	{
		fprintf(fp,"%d %s %f\n",temp->rollno,temp->name,temp->prcntg);
		temp=temp->next;
	}
	fclose(fp);
}

void stud_scan(sll **ptr)
{
	FILE *fp=fopen("student.dat","r");
	if(fp==0)
	{
		printf("file not present\n");
		return;
	}

	printf("file opened\n");

	while(1)
	{
		sll *new=malloc(sizeof(sll));
		if((fscanf(fp,"%d%s%f",&new->rollno,new->name,&new->prcntg)==EOF))
			break;
		new->next=0;
		if(*ptr==NULL)
		{
			*ptr=new;
		}
		else
		{
			sll *temp=*ptr;
			while(temp->next)
				temp=temp->next;
			temp->next=new;
		}
	}
	fclose(fp);
}
