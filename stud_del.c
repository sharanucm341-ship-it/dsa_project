#include<stdio.h>
#include"student.h"
#include<string.h>
#include<stdlib.h>

void del_roll(sll **ptr)
{
	int num;
	printf("------------------------------------------\n");
	printf("enter the rollno to be deleted\n");
	scanf("%d",&num);
	sll *del=*ptr;
	sll *prev;

	while(del)
	{
		if(num==del->rollno)
		{
			if(del==*ptr)
			{
				*ptr=del->next;
			}
			else
			{
				sll *temp=del->next;
				prev->next=del->next;
				free(del);
				del=temp;


			}
			return;
		}
		prev=del;
		del=del->next;

	}
printf("--------------------------------------\n");
printf("rollno not found in the record\n");
printf("--------------------------------------\n");
}

void del_name(sll **ptr)
{
	char s[100];
	int c=0;
	int num;
	printf("enter the name to be deleted\n");
	scanf("%s",s);
	sll *del=*ptr;
	sll *prev;
	while(del)
	{
		if(strcmp(s,del->name)==0)
			c++;
		del=del->next;
	}
	del=*ptr;
	if(c==0)
	{
		printf("name not found in the record\n");
		return;
	}
	else if(c==1)
	{
		while(del)
		{
			if(strcmp(s,del->name)==0)
			{
				if(del==*ptr)
				{
					*ptr=del->next;
					free(del);
				}
				else
				{
					prev->next=del->next;
					free(del);
				}
			}
			prev=del;
			del=del->next;
		}
	}
	else if(c>1)
	{
		int flag=0;
		del=*ptr;
		while(del)
		{
			if(strcmp(s,del->name)==0)
				printf("%d %s %f\n",del->rollno,del->name,del->prcntg);
			del=del->next;
		}
		printf("there are multiple same names i the record so choose the rollno\n");
		scanf("%d",&num);

		del=*ptr;

		while(del)
		{
			if(num==del->rollno && strcmp(s,del->name)==0)
			{
				flag++;
				if(del==*ptr)
				{
					*ptr=del->next;
					free(del);
					return;
				}
				else
				{
					prev->next=del->next;
					free(del);
					return;
				}
			}
			prev=del;
			del=del->next;
		}
		if(flag==0)
		{
			printf("--------------------------------------\n");
			printf("rollno not found\n");
			printf("--------------------------------------\n");
		}
	}
}

