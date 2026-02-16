#include <stdio.h>

#define MAX_LINE_SIZE 1024

int my_getline(char s[], int limit);
int strindex(char s[], char pattern[]);

char pattern[] = "ould";

// find all lines matching pattern
int main(int argc, char *argv[]){
    char line[MAX_LINE_SIZE];
    int found = 0;
    
    while(my_getline(line, MAX_LINE_SIZE) > 0){
        if(strindex(line, pattern) >= 0){
            printf("%s",line);
            found++;
        }
    }
    return found;
}

// getline: get line into s, return length
int my_getline(char s[], int limit){
    int c,i;

    for(i=0; (i < limit-1) && (c = getchar()) != EOF && c != '\n'; i++)
        s[i] = c;
    
    if(c == '\n')
        s[i++] = '\n';
    s[i] = '\0';

    return i;
}

// strindex: return index of t in s, -1 if none
int strindex(char s[], char t[]){
    int i, j, k;

    for (i=0; s[i] != '\0'; i++){
        for(j=i , k=0; t[k] != '\0' && s[j] == t[k]; j++,k++)
            ;
        if(k > 0 && t[k] == '\0')
            return i;
    }

    return -1;
}