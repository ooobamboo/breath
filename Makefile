CC      = gcc
CFLAGS  = -Wall -Wextra -O2 -I/usr/local/include
LDFLAGS = -L/usr/local/lib -lraylib -lm
TARGET  = breathe

SRC = main.c

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

.PHONY: clean run

clean:
	rm -f $(TARGET)

run: $(TARGET)
	./$(TARGET)
