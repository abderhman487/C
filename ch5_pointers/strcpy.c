#include <stdio.h>

/* strcpy_v1: copy t to s; array subscript version */
void strcpy_v1(char *s, char *t){
    int i;
    for(i = 0; (s[i] = t[i]) != '\0'; i++);
}

/* strcpy_v2: copy t to s; pointer version */
void strcpy_v2(char *s, char *t){
    while( (*s = *t) != '\0' ){
        s++;
        t++;
    } 
}

/* strcpy_v3: copy t to s; pointer version 2 */
void strcpy_v3(char *s, char *t){
    while( (*(s++) = *(t++)) != '\0' )
        ;
}

/* my_strcpy: copy t to s; pointer version 3 */
/* This is the one used by sort.c */
void my_strcpy(char *s, char *t){
    while( (*s++ = *t++) != '\0' )
        ;
}