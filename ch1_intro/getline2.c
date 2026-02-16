#include <stdio.h>

// getline2: read a line into string even if limit is exceded, return maximum length
int my_getline2(char string[],int limit){
    
    int c, i = 0, len=0;

    for(i; ((c = getchar()) != EOF) && (c != '\n'); i++){
        len++;
        if(i < limit - 1)
            string[i] = c;
    }

    if(c == '\n'){
        len++;
        if(i < limit - 1)
            string[i++] = c;
    }

    string[i] = '\0';

    return i;
}