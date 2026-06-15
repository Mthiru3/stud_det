# The main target links all the .o files together to create 'student'
student: main.o stud_add.o stud_del.o stud_load.o stud_reverse.o stud_show.o stud_del_all.o stud_mod.o stud_save.o stud_sort.o
	gcc main.o stud_add.o stud_del.o stud_load.o stud_reverse.o stud_show.o stud_del_all.o stud_mod.o stud_save.o stud_sort.o -o student

# How to make each .o file from its .c file AND student.h
main.o: main.c student.h
	gcc -c main.c

stud_add.o: stud_add.c student.h
	gcc -c stud_add.c

stud_del.o: stud_del.c student.h
	gcc -c stud_del.c

stud_load.o: stud_load.c student.h
	gcc -c stud_load.c

stud_reverse.o: stud_reverse.c student.h
	gcc -c stud_reverse.c

stud_show.o: stud_show.c student.h
	gcc -c stud_show.c

stud_del_all.o: stud_del_all.c student.h
	gcc -c stud_del_all.c

stud_mod.o: stud_mod.c student.h
	gcc -c stud_mod.c

stud_save.o: stud_save.c student.h
	gcc -c stud_save.c

stud_sort.o: stud_sort.c student.h
	gcc -c stud_sort.c

# Clean rule to safely remove compiled files (leaves student.dat alone)
clean:
	rm -f *.o student
