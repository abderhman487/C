#include <stdio.h>

// count characters

int main(){

    long nc;
    for(nc = 0; getchar() != EOF; ++nc)
        ; // null statement
    printf("\n%ld\n",nc);

    return 0;
}