#include <stdio.h>
#include <ctype.h>

int my_getline(char *s, int limit){
    int i=0, c;
    
    while(i++ < limit - 1 && (c = getchar()) != EOF && c != '\n')
        *s++ = c;
    
    if(c == '\n'){
        *s++ = '\n';
        i++;
    }
    *s = '\0';
    
    return i+1;
}

/* atoi: convert s to integer */
int atoi(char *s){
    
    int n, sign = 1;
    while(*s == ' ')
        s++;
    sign = (*s == '-') ? -1 : 1;

    if (*s == '+' || *s == '-')
        s++;

    for(n = 0; isdigit(*s);)
        n = 10 * n + (*s++ - '0');
    
    return n * sign;
}

/* itoa: convert integer to s*/
char *itoa(int n, char *buf){
    char *sp = buf + 100;
    *sp = '\0';

    int sign = (n < 0) ? -1 : 1;
    int n_pos = n * sign;

    do {
        *sp-- = (n_pos % 10) + '0';
        n_pos /= 10;
    } while(n_pos > 0);

    if (sign == -1) 
        *sp = '-';

    return sp;
}