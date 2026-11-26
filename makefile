student:main.o stud_add.o stud_show.o stud_del.o stud_rev.o stud_del_all.o stud_modify.o stud_save.o sort.o exit.o
	cc main.o stud_add.o stud_show.o stud_del.o stud_rev.o stud_del_all.o stud_modify.o stud_save.o sort.o exit.o -o student
stud_add.o:stud_add.c
	cc -c stud_add.c
stud_show.o:stud_show.c
	cc -c stud_show.c
stud_del.o:stud_del.c
	cc -c stud_del.c
stud_rev.o:stud_rev.c
	cc -c stud_rev.c
stud_del_all.o:stud_del_all.c
	cc -c stud_del_all.c
stud_modify.o:stud_modify.c
	cc -c stud_modify.c
stud_save.o:stud_save.c
	cc -c stud_save.c
sort.o:sort.c
	cc -c sort.c
exit.o:exit.c
	cc -c exit.c
clear :
	@echo "cleaning up--"
	@rm -rv *.o
