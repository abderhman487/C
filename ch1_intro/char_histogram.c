#include <stdio.h>

// count digits, white space, others

int main(){
    int c, nwhite = 0, nother = 0;
    int ndigits[10] = {0};

    while((c = getchar()) != EOF){
        if( c >= '0' && c <= '9')
            ndigits[c-'0']++;
        else if (c == ' ' || c == '\n' || c == '\t')
            nwhite++;
        else
            nother++;
    }
    
    printf("digits =");
    for (int i = 0; i < 10; ++i)
        printf(" %d", ndigits[i]);

    printf(", white space = %d, other = %d\n", nwhite, nother);

    return 0;
}