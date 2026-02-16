#include <stdio.h>
#include <stdbool.h>

/*a program to remove all comments from a C program.*/

int main()
{
    int c, next_c;

    while((c = getchar()) != EOF){

        if(c == '/')
        {
            next_c = getchar();

            if(next_c == '*')
            {
                int last = 0;
                while((c = getchar()) != EOF){
                    if(last == '*' && c == '/')
                        break;
                    last = c;
                }
            }

            else if(next_c == '/')
            {
                while((c = getchar()) != EOF){
                    if(c == '\n')
                        break;
                }
                putchar(c);
            }       

            else
            {
                putchar(c);
                putchar(next_c);
            }
        }
        else if(c == '"' || c == '\'')
        {
            putchar(c);
            int quote = c;
            while((c = getchar()) != EOF)
            {
                putchar(c);
                if (c == '\\') putchar(getchar());
                else if (c == quote)
                    break;
            }
        }
        else
            putchar(c);
    }
    return 0;
}