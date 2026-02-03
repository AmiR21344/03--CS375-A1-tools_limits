# CC?=gcc
# CFLAGS?=-g
# BINARIES=map limits

# default:
# 	make map
# 	make limits

# map:
# 	$(CC) $(CFLAGS) map.c recurse.c -o map

# limits:
# 	$(CC) $(CFLAGS) limits.c -o limits

# clean:
# 	rm -f $(BINARIES)
CC=gcc
CFLAGS=-g

all: wc map words/words

wc: wc.c
	$(CC) $(CFLAGS) wc.c -o wc

map: map.c recurse.c
	$(CC) $(CFLAGS) map.c recurse.c -o map

# Compile the words program from ALL needed source files
words/words: words/main.c words/word_count.c
	$(CC) $(CFLAGS) words/main.c words/word_count.c -o words/words

clean:
	rm -f wc map words/words

.PHONY: all clean