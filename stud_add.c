#include"student.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void stud_add(sll **ptr)
{
	sll *new=malloc(sizeof(sll));
	int roll;
	sll *temp;
	roll =1;
	while(1)
	{
		temp=*ptr;
		while(temp)
		{
			if(roll==temp->rollno)
				break;
			temp=temp->next;
		}
		if(temp==NULL)
			break;
		roll++;
	}
	new->rollno=roll;


	temp=*ptr;
	printf("enter student name and percentage\n");
	scanf("%s%f",new->name,&new->prcntg);
	if(new->prcntg < 0 || new->prcntg >100){
		printf("percentage out of range\n");
		return;}
	if(strlen(new->name)==0){
		printf("name cannot be empty\n");
		return;
	}
	if(*ptr==0)
	{
		*ptr=new;
	}
	else
	{
		sll *temp=*ptr;
		while(temp->next)
			temp=temp->next;
		temp->next=new;
		new->next=0;
	}
}
