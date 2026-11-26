#include<stdio.h>
#include"student.h"
#include<stdlib.h>
#include<unistd.h>
void del_all(sll **ptr)
{
	if(*ptr==0)
	{
		printf("no records found\n");
		return;
	}
	int c=1;
	sll *del=*ptr;
	while(del)
	{
		*ptr=del->next;
		sleep(1);
		free(del);
		printf("node no %d deleted\n",c++);
		del=*ptr;
	}
sleep(1);
	printf("all nodes deleted\n");
sleep(1);
}
