#include <stdio.h>

#define TAB_SIZE 4

/* replaces strings of blanks by the minimum
number of tabs and blanks to achieve the same spacing. */

int main(){
    int c, pos = 0, nblanks = 0;

    while((c = getchar()) != EOF){
        if(c == ' ')
            nblanks++;
        else{
            while (nblanks > 0)
            {
                int spaces_to_tab = TAB_SIZE - (pos % TAB_SIZE);
                if(nblanks >= spaces_to_tab && spaces_to_tab > 1){
                    putchar('\t');
                    pos += spaces_to_tab;
                    nblanks -= spaces_to_tab;
                }
                else{
                    putchar(' ');
                    pos++;
                    nblanks--;
                }
            }
    
            putchar(c);
            if(c == '\n')
                pos = 0;
            else if (c == '\t')
                pos += TAB_SIZE - (pos % TAB_SIZE);
            else
                pos++;
        }
    }

    return 0;
}