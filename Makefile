# Makefile for financial-monte-carlo-retirement-simulator in Shell

all: main

clean:
rm -f main core.o tax-loss-harvesting.o portfolio-data-manager.o scenario-manager.o reporting.o

main: src/main.c include/core.h src/tax-loss-harvesting.c src/portfolio-data-manager.c src/scenario-manager.c src/reporting.c 
	gcc -o $@ $^ -lm

test: main tests/test_runner
	./test_runner