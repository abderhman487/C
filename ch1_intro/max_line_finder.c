#include <stdio.h>
#include "getline.h"

#define MAX_LINE_SIZE 8192

/* print the longest input line */

int main(){

    int len, max = 0;
    char line[MAX_LINE_SIZE], longest[MAX_LINE_SIZE];

    while((len = my_getline(line, MAX_LINE_SIZE)) > 0)
        if(len > max){
            max = len;
            copy(line, longest);
        }
    
    if(max > 0)
        printf("%s",longest);
    
    return 0;
}                                       