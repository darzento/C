CC = gcc

all : 
	$(CC) -c Stack.c
	$(CC) -c InfixToPostfix.c
	$(CC) -c PostCalculator.c
	$(CC) -c InfixCalculator.c
	$(CC) -o Calculator Stack.o InfixToPostfix.o PostCalculator.o InfixCalculator.o main.c
	rm  Stack.o InfixToPostfix.o PostCalculator.o InfixCalculator.o

clean :
	rm -rf Calculator.exe

