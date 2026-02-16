#include <stdio.h>

// replacing each string of one or more blanks by a single blank

int main(){

    int c;

    while( (c = getchar()) != EOF ){

        if(c == '\t'){
            putchar('\\');
            putchar('t');
        }

        else if(c == '\b'){
            putchar('\\');
            putchar('b');
        }
        else if(c == '\\'){
            putchar('\\');
            putchar('\\');
        }
        else 
            putchar(c);
    }

    return 0;
}