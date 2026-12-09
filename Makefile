CC = gcc
CFLAGS = -Wall -Wextra -std=c11

OBJ = main.o create.o display.o delete.o search.o edit.o save.o load.o

phonebook: $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o phonebook

main.o: main.c contact.h
	$(CC) $(CFLAGS) -c main.c

create.o: create.c contact.h
	$(CC) $(CFLAGS) -c create.c

display.o: display.c contact.h
	$(CC) $(CFLAGS) -c display.c

delete.o: delete.c contact.h
	$(CC) $(CFLAGS) -c delete.c

search.o: search.c contact.h
	$(CC) $(CFLAGS) -c search.c

edit.o: edit.c contact.h
	$(CC) $(CFLAGS) -c edit.c

save.o: save.c contact.h
	$(CC) $(CFLAGS) -c save.c

load.o: load.c contact.h
	$(CC) $(CFLAGS) -c load.c

clean:
	rm -f $(OBJ) phonebook
