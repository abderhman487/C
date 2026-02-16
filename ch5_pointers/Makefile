CC = gcc
FLAGS = -Wall -Werror -g

PROGS = sort find
OBJS = alloc.o strcat.o strcmp.o strcpy.o pointers.o

all: $(PROGS) $(OBJS)

clean:
	rm -f $(PROGS) *.o


sort: sort.c strcmp.c
	$(CC) sort.c strcmp.c -o sort $(FLAGS)

find: find.c pointers.c
	$(CC) find.c pointers.c -o find $(FLAGS)


alloc.o: alloc.c
	$(CC) -c alloc.c $(FLAGS)

strcat.o: strcat.c
	$(CC) -c strcat.c $(FLAGS)

strcmp.o: strcmp.c
	$(CC) -c strcmp.c $(FLAGS)

strcpy.o: strcpy.c
	$(CC) -c strcpy.c $(FLAGS)

pointers.o: pointers.c
	$(CC) -c pointers.c $(FLAGS)