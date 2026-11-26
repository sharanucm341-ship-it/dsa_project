#include"student.h"
#include<stdio.h>
#include<stdlib.h>

sll *headptr=NULL;

int main()
{
	char op;
	while(1)
	{
		printf("***************** student record menu **************\n ");
		printf("a:add new record\n d:delete a record\n s:show the list\n m:modify a record\n v:save records\n f:scanfile\n t:sort the list\n l:delete alkl the records\n r:reverse the links\n e:exit\n");
		printf("enter your choice\n");
		scanf(" %c",&op);

		switch(op)
		{
			case 'a':stud_add(&headptr);break;
			case 's':stud_show(headptr);break;
			case 'd':{	 char op;
					 printf("press r: for deleting the node by rollno\n press n:for deleteing the nod eby name\n");
					 scanf(" %c",&op);

					 switch(op)
					 {
						 case 'r':del_roll(&headptr);break;
						 case 'n':del_name(&headptr);break;
					 }}break;
			case 'v':stud_save(headptr);break;
			case 'f':stud_scan(&headptr);break;
			case 't':{
					char op;
					printf("--------------------------------------------------------------------\n");
					 printf("press n: for sorting by name\n press p:for sorting by percentage\n");
					printf("--------------------------------------------------------------------\n");
					 scanf(" %c",&op);

					 switch(op)
					 {
						 case 'n':sort_name(&headptr);break;
						 case 'p':sort_prcntg(&headptr);break;
					 }}break;
			case 'm':{
					char op;
					printf("--------------------------------------------------------------------\n");
					 printf("press r: for search by rollno\n press n:for saerch by name\n press p:for search by prcntg\n");
					printf("--------------------------------------------------------------------\n");
					 scanf(" %c",&op);

					 switch(op)
					 {
						case 'r':mod_roll(&headptr);break;
						 case 'n':mod_name(&headptr);break;
						 case 'p':mod_prcntg(&headptr);break;
					 }}break;
			case 'l':del_all(&headptr);break;
			case 'r':stud_rev(&headptr);break;
			case 'e':{
					char op;
					printf("--------------------------------------------------------------------\n");
					 printf("press s: save and exit\n press e:without save and exit\n ");
					printf("--------------------------------------------------------------------\n");
					 scanf(" %c",&op);

					 switch(op)
					 {
						case 's':save_exit(&headptr);break;
						 case 'e':no_save(&headptr);break;
					 }}break;
			
		
		}
	}
}
