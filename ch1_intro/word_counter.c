#include <stdio.h>
#include <stdbool.h>

#define IN true // inside a word
#define OUT false // outside a word

// count lines, words, and characters in input

int main(){

    int c, nc, nl, nw;
    nc = nw = nl = 0;
    bool state = OUT;

    while((c = getchar()) != EOF){
        ++nc;
        if(c == '\n')
            ++nl;
        if(c == ' ' || c == '\t' || c == '\n')
            state = OUT;
        else if (state == OUT){
            state = IN;
            ++nw;
        }
    }
    printf("%d %d %d\n", nl, nw, nc);

    return 0;
}