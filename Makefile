CC = gcc
CFLAGS = -g -Wall -Wextra -I.

SRCS = myProject.c temp_api.c DateTimeTemp.c

OBJS = $(SRCS:.c=.o)

TARGET = programm

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)