#include <stdio.h>
#include <stdlib.h>

#define MAX_OP 100  // max size of operand or operator
#define NUMBER '0'  // signal that a number was found

int getop(char []);
void push(double);
double pop(void);

// reverse Polish calculator
int main(){
    char s[MAX_OP];
    int type;
    double pop2;

    while((type = getop(s)) != EOF){
        switch (type)
        {
        case NUMBER:
            push(atof(s));
            break;
        case '+':
            push(pop() + pop());
            break;
        case '-':
            pop2 = pop();
            push(pop() - pop2);
            break;
        case '*':
            push(pop() * pop());
            break;
        case '/':
            pop2 = pop();
            if(pop2 != 0.0)
                push(pop() / pop2);
            else
                printf("error: zero divisor\n");
            break;
        case '%':
            pop2 = pop();
            push((int) pop() % (int)pop2);
            break;
        case '\n':
            printf("\t%.8g\n", pop());
            break;
        default:
            printf("error: unknown command %s\n", s);
            break;
        }
    }
    return 0;
}


#define MAX_VAL 100     // maximum depth of val stack
int sp = 0;             // next free stack position
double val[MAX_VAL];    // value stack

// push f onto value stack
void push(double f){
    if(sp <= MAX_VAL)
        val[sp++] = f;
    else
        printf("error: stack full, can't push %g\n", f);
}

// pop and return top value from stack
double pop(void){
    if(sp > 0)
        return val[sp--];
    else{
        printf("error: stack empty\n");
        return 0.0;
    }
}



#include <ctype.h>

int getch(void);
void ungetch(int);

// get next character or numeric operand
int getop(char s[]){
    int ch, i = 0;

    while((s[0] = ch = getch()) == ' ' || ch == '\t')
        ;
    s[1] = '\0';
    if( !isdigit(ch) && ch != '.' )
        return ch;      // not a number
    if( isdigit(ch) )
        while(isdigit(s[i++] = ch = getch()))   // collect integer part
            ;
    if( ch == '.')
        while(isdigit(s[i++] = ch = getch()))   // collect fraction part
            ;
    s[i] = '\0';
    if (ch != EOF)
        ungetch(ch);
    return ch;
}

#define MAX_BUF_SIZE 100

char buf[MAX_BUF_SIZE];     // buffer for ungetch
int bufsp = 0;              // next free position in buf

int getch(void){            // get a (possibly pushed-back) character
    return (bufsp > sp) ? buf[bufsp--] : getchar();
}
void ungetch(int c){        //  push character back on input
    if(bufsp >= MAX_BUF_SIZE)
        printf("ungetch: too many characters\n");
    else
    buf[bufsp++] = c;
}