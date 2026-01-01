CC = gcc
FLAGS = -Wall -std=gnu99 -I/home/linuxbrew/.linuxbrew/include
LDFLAGS = -L/home/linuxbrew/.linuxbrew/lib -lcmocka -lm

utilsTester: colorUtils.o utilsTester.c
	$(CC) $(FLAGS) colorUtils.o utilsTester.c -o utilsTester $(LDFLAGS)

colorUtils.o: colorUtils.c colorUtils.h
	$(CC) $(FLAGS) -c colorUtils.c -o colorUtils.o

clean:
	rm -f *~ *.o utilsTester
