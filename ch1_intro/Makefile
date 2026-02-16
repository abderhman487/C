CC = gcc
FLAGS = -Wall -Werror -g

PROGS = char_count mygrep text_wrapper char_histogram \
        show_invisibles whitespace_stats decomment \
        line_count squeeze_spaces word_counter \
        max_line_finder tab_expander \
        getchar tab_compressor

OBJS = line_reverser.o

all: $(PROGS) $(OBJS)

clean:
	rm -f $(PROGS)


char_count: char_count.c
	$(CC) char_count.c -o char_count $(FLAGS)

mygrep: mygrep.c
	$(CC) mygrep.c -o mygrep $(FLAGS)

text_wrapper: text_wrapper.c
	$(CC) text_wrapper.c -o text_wrapper $(FLAGS)

char_histogram: char_histogram.c
	$(CC) char_histogram.c -o char_histogram $(FLAGS)

show_invisibles: show_invisibles.c
	$(CC) show_invisibles.c -o show_invisibles $(FLAGS)

whitespace_stats: whitespace_stats.c
	$(CC) whitespace_stats.c -o whitespace_stats $(FLAGS)

decomment: decomment.c
	$(CC) decomment.c -o decomment $(FLAGS)

line_count: line_count.c
	$(CC) line_count.c -o line_count $(FLAGS)

squeeze_spaces: squeeze_spaces.c
	$(CC) squeeze_spaces.c -o squeeze_spaces $(FLAGS)

word_counter: word_counter.c
	$(CC) word_counter.c -o word_counter $(FLAGS)

getchar: getchar.c
	$(CC) getchar.c -o getchar $(FLAGS)

tab_compressor: tab_compressor.c
	$(CC) tab_compressor.c -o tab_compressor $(FLAGS)

max_line_finder: max_line_finder.c getline.c
	$(CC) max_line_finder.c getline.c -o max_line_finder $(FLAGS)

tab_expander: tab_expander.c
	$(CC) tab_expander.c -o tab_expander $(FLAGS)


line_reverser.o: line_reverser.c
	$(CC) -c line_reverser.c $(FLAGS)