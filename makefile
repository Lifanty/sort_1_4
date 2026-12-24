all: main_program.o replace_elements.o read_arr.o
	gcc main_program.o replace_elements.o read_arr.o && rm *.o && ./a.out

main_program.o: main_program.c
	gcc -c main_program.c

replace_elements.o: replace_elements.c
	gcc -c replace_elements.c

read_arr.o: read_arr.c
	gcc -c read_arr.c