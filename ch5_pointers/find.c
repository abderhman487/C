#include <stdio.h>
#include <string.h>

#define MAX_LINE 4096

int my_getline(char *s, int limit);

// find: print lines that match pattern from 1st arg
int main(int argc, char *argv[]){
    int lineno = 0;
    char line[MAX_LINE];
    int c, exclude = 0, number = 0, found = 0;
    
    while(--argc > 0 && (*++argv)[0] == '-'){
        while((c = *(++argv[0]))){
            if(c == 'n')
                number = 1;
            else if(c == 'x')
                exclude = 1;
            else{
                printf("find: illegal option %c\n", c);
                argc = 0;
                found = -1;
            }
        }
    }
    if(argc != 1)
        printf("Usage: find -x -n pattern\n");
    else{
        while(my_getline(line, MAX_LINE) > 0){
            lineno++;
            if(((strstr(line, *argv)) != NULL) != exclude){
                if(number)
                    printf("%d:", lineno);
                printf("%s", line);
                found++;
            }
        }
    }
    return found;
}