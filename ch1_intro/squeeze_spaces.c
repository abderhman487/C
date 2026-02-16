#include <stdio.h>

// replacing each string of one or more blanks by a single blank

int main(){

    int c, prev_c=0;

    while( (c = getchar()) != EOF ){

        if(c != ' ' || prev_c != ' ')
            putchar(c);

        prev_c = c;
    }

    return 0;
}