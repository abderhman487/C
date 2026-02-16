#include <stdio.h>

// get an input and print it char by char

int main(){
    int c;
    while((c = getchar()) != EOF)
        putchar(c);
    return 0;
}