# Compiler and flags
CC = gcc
CFLAGS = -std=c99 -Wall

# Target for the final executable
project10_registration: project10_registration.o student.o
	$(CC) $(CFLAGS) -o project10_registration project10_registration.o student.o

# Rule to build project10_registration.o
project10_registration.o: project10_registration.c student.h
	$(CC) $(CFLAGS) -c project10_registration.c

# Rule to build student.o
student.o: student.c student.h
	$(CC) $(CFLAGS) -c student.c