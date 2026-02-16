/*  copies the string t to the end of s */
char *strcat(char *s, char *t){
    char *cp = s;
    
    while(*s)
        s++;
    
    while(*t)
        *s++ = *t++;
    *s = '\0';
    
    return cp;
}

/* returns 1 if the string t occurs at the
end of the string s, and zero otherwise. */
int strend(char *s, char *t){
    char *sp = s;
    char *tp = t;
    
    while(*sp) sp++;
    while(*tp) tp++;

    while(tp > t){
        if(s == sp) // s < t
            return 0;
        if(*--sp != *--tp)
            return 0;
    }
    return 1;
}