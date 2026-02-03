#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(int argc, char *argv[]) {
    FILE *file = stdin;
    char *filename = "";
    
    if (argc > 1) {
        filename = argv[1];
        file = fopen(filename, "r");
        if (file == NULL) {
            fprintf(stderr, "wc: %s: No such file or directory\n", filename);
            return 1;
        }
    }
    
    int lines = 0, words = 0, chars = 0;
    int in_word = 0;
    int c;
    
    while ((c = fgetc(file)) != EOF) {
        chars++;
        
        if (c == '\n') {
            lines++;
        }
        
        if (isspace(c)) {
            in_word = 0;
        } else if (!in_word) {
            words++;
            in_word = 1;
        }
    }
    
    if (file != stdin) {
        fclose(file);
    }

    printf("%7d %7d %7d", lines, words, chars);
    if (argc > 1) {
        printf(" %s", filename);
    }
    printf("\n");
    
    return 0;
}