#include <stdio.h>

int reverse(char string[]){
    char temp;
    int i = 0, j = 0;

    while( string[j] != '\0')
        j++;
    j--;

    while(i < j){
        temp = string[i];
        string[i] = string[j];
        string[j] = temp;
        j--;
        i++;
    }
    return 0;
}