CC=gcc
CFLAGS=-Wall -Wextra -std=c11
LDFLAGS=
SRCS=src/config.c src/monte_carlo.c src/tax_loss_harvesting.c src/reporting.c src/main.c
OBJS=$(SRCS:.c=.o)
EXEC=financial-monte-carlo-simulator

all: $(OBJS)
	$(CC) $(CFLAGS) -o $(EXEC) $(OBJS) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

run: all
	./$(EXEC)

test: all
	make check

.PHONY: clean

clean:
	rm -f $(OBJS) $(EXEC)
