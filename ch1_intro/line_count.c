#include <stdio.h>

// count lines in input

int main(){

    int c;
    long lc=0;
    while((c = getchar()) != EOF){
        if(c == '\n') 
            lc++;
    }
    printf("%ld\n",lc);

    return 0;
}