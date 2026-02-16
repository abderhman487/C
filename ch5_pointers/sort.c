#include <stdio.h>
#define MAXLINES 10000

// array of pointers to chars
char *linesptr[MAXLINES];

int readlines(char *linesptr[], int maxlines);
void writelines(char *linesptr[], int nlines);
void my_qsort(char *v[], int left, int right);

int main(){

    int nlines; /* number of input lines read */

    if ((nlines = readlines(linesptr, MAXLINES)) >= 0) {
        my_qsort(linesptr, 0, nlines-1);
        writelines(linesptr, nlines);
        return 0;
    } 
    else {
        printf("error: input too big to sort\n");
        return 1;
    }
}

#define MAX_LINE_SIZE 2000

int my_getline(char *s, int limit);
char *alloc(int n);
void my_strcpy(char *des, char *src);
int my_strcmp(char *s, char *t);

/*readlines*/
int readlines(char *linesptr[], int maxlines){
    int len, nlines = 0;
    char *ptr, line[MAX_LINE_SIZE];
    while((len = my_getline(line, MAX_LINE_SIZE)) > 0){
        if(nlines > maxlines || (ptr = alloc(len)) == 0)
            return -1;
        else{
            line[len - 1] = '\0';
            my_strcpy(ptr, line);
            linesptr[nlines++] = ptr;
        }
    }
    return nlines;
}

/*writelines*/
void writelines(char *linesptr[], int nlines){
    for(; nlines-- > 0;)
        printf("%s\n", *linesptr++); 
}

/*my_getline*/
int my_getline(char *s, int limit){
    
    int c, i;
    for(i = 0; i < limit - 1 && (c = getchar()) != EOF && c != '\n'; i++)
        *s++ = c;

    if(c != '\n'){
        *s++ = '\n';
        i++;
    }

    *s = '\0';
    return i;
}

/*my_strcpy*/
void my_strcpy(char *des, char *src){
    while((*des++ = *src++) != '\0')
        ;
}

/*alloc*/
#define MAX_ALLOC 10000
static char allocbuffer[MAX_ALLOC];
static char *allocptr = allocbuffer;

char *alloc(int n){
    if(allocbuffer + MAX_ALLOC - allocptr >= n){
        allocptr += n;
        return allocptr - n;
    }
    return 0;
}

/* my_qsort: sort v[left]...v[right] into increasing order */
void my_qsort(char *v[], int left, int right){
    int i, last;
    void swap(char *v[], int i, int j);

    if (left >= right) /* do nothing if array contains */
        return;
    
    /* fewer than two elements */
    swap(v, left, (left + right)/2);
    last = left;
    
    for (i = left+1; i <= right; i++)
        if (my_strcmp(v[i], v[left]) < 0)
            swap(v, ++last, i);
    swap(v, left, last);
    
    my_qsort(v, left, last-1);
    my_qsort(v, last+1, right);
}

/* swap: interchange v[i] and v[j] */
void swap(char *v[], int i, int j){
    char *temp;
    temp = v[i];
    v[i] = v[j];
    v[j] = temp;
}