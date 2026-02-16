char *alloc(int);
void afree(char *);


#define ALLOC_MAX_BUFFER 10000
static char allocbuffer[ALLOC_MAX_BUFFER];
static char *allocp = allocbuffer;

/*
allocbuffer == &allocbuffer[0] ->
the name of the array == a pointer to the first element in the array 
*/

// Allocates memory for a determined size of characters
char *alloc(int n){
    
    // check if there is enough space
    if ( allocbuffer + ALLOC_MAX_BUFFER - allocp >= n){
        allocp += n;
        return allocp - n;
    }

    return 0; // or NULL (NULL == 0)
}

// Free Allocated memory
void afree(char *ptr){
    if( ptr >= allocbuffer && ptr < allocbuffer + ALLOC_MAX_BUFFER )
        allocp = ptr;
}