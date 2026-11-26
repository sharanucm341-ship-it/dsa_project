#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"student.h"

void mod_roll(sll **ptr)
{
	int num;
	char s[100];
	float f;
	printf("enter the rollno\n");
		scanf("%d",&num);

	sll *temp=*ptr;
	while(temp)
	{
		if(num==temp->rollno)
		{
			printf("%d %s %f\n",temp->rollno,temp->name,temp->prcntg);
			printf("enter the name and percent to be modified\n");
			scanf("%s%f",s,&f);
			strcpy(temp->name,s);
			temp->prcntg=f;
		}
		temp=temp->next;
	}
}
void mod_name(sll **ptr)
{
	int num;
	char s[100];
	float f;
	printf("enter the name\n");
		scanf("%s",s);

	sll *temp=*ptr;
	while(temp)
	{
		if(strcmp(s,temp->name)==0)
		{
			printf("%d %s %f\n",temp->rollno,temp->name,temp->prcntg);
			printf("enter the rollno and percentage to be modified\n");
			scanf("%d%f",&num,&f);
			temp->rollno=num;
			temp->prcntg=f;
		}
		temp=temp->next;
	}

}
void mod_prcntg(sll **ptr)
{
	int num;
	char s[100];
	float f;
	printf("enter the percentage\n");
		scanf("%f",&f);

	sll *temp=*ptr;
	while(temp)
	{
		if(f==temp->prcntg)
		{
			printf("%d %s %f\n",temp->rollno,temp->name,temp->prcntg);
			printf("enter the rollno and name to be modified\n");
			scanf("%d%s",&num,s);
			temp->rollno=num;
			strcpy(temp->name,s);
		}
		temp=temp->next;
	}
}
