#include <stdio.h>
#include "getline.h"

// getline: read a line into strring, return length
int my_getline(char string[],int limit){
    
    int c, i;

    for(i = 0; (i < limit-1) && ((c = getchar()) != EOF) && (c != '\n'); i++)
        string[i] = c;

    if(c == '\n')
        string[i++] = c;

    string[i] = '\0';

    return i;
}

// copy: copy 'from' into 'to'; assume to is big enough
void copy(char from[], char to[]){

    int i = 0;

    while((to[i] = from[i]) != '\0')
        i++;
}