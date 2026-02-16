#include <stdio.h>

#define TAB_SIZE 4

/* program replaces tabs in the input with the proper number 
of blanks to space to the next tab stop.*/

int main(){
    int c, pos = 0;

    while((c = getchar()) != EOF){
        if(c == '\t'){

            int next_stop = TAB_SIZE - (pos % TAB_SIZE);

            while(next_stop--){
                putchar(' ');
                pos++;
            }
        }
        else{
            putchar(c);
            pos++;
        }

        if(c == '\n')
            pos = 0;
    }
    return 0;
}