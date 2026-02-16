#include <stdio.h>

// count tabs and blanks

int main(){
    
    int c; 
    long tabs=0, blanks=0;
    while((c = getchar()) != EOF){
        if(c == '\t') 
            tabs++;
        if(c == ' ')
            blanks++;
    }
    printf("tabs: %ld, blanks: %ld\n",tabs,blanks);

    return 0;
}