CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c99
LDFLAGS = 
SRCDIR = src
INCDIR = include
SOURCES = $(SRCDIR)/main.c $(SRCDIR)/editor.c $(SRCDIR)/terminal.c $(SRCDIR)/fileio.c $(SRCDIR)/syntax.c
OBJECTS = $(SOURCES:.c=.o)
TARGET = stylus

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $(OBJECTS) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -I$(INCDIR) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET)

install: $(TARGET)
	cp $(TARGET) /usr/local/bin/

uninstall:
	rm -f /usr/local/bin/$(TARGET)