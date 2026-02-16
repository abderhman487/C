#include <stdio.h>

#define MAX_LINE_SIZE 80

/* "fold" long input lines into two or more shorter lines after the last 
non-blank character that occurs before the n-th column of input.*/

int main(){
    int c , pos = 0;
    char line[MAX_LINE_SIZE];

    while((c = getchar()) != EOF){

        if(c == '\n'){
            for(int i = 0; i < pos; i++)
                putchar(line[i]);
            putchar('\n');
            pos = 0;
        }

        else if(pos < MAX_LINE_SIZE - 1)
            line[pos++] = c;

        else
        {
            int fold_point = MAX_LINE_SIZE - 1;
            for(int i = pos - 1; i >= 0; i--)
                if(line[i] == ' ' || line[i] == '\t'){
                    fold_point = i;
                    break;
                }

            for(int i = 0; i < fold_point; i++)
                putchar(line[i]);
            putchar('\n');

            int j = 0;
            for(int i = fold_point + 1; i < pos; i++)
                line[j++] = line[i];
            
            line[j++] = c;
            pos = j;
        }    
    }
    if(pos > 0){
    for(int i = 0; i < pos; i++)
        putchar(line[i]);
    putchar('\n');
    }
    return 0;
}