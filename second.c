

#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

char st[MAX];
int top = -1;

void push(char st[], char val);
char pop(char st[]);
void infixtopostfix(char source[], char target[]);
int getpriority(char ch);

int main()
{
    char infix[MAX], postfix[MAX];

    printf("Enter the infix expression: ");
    fgets(infix, MAX, stdin);

    infix[strcspn(infix, "\n")] = '\0';

    strcpy(postfix, "");

    infixtopostfix(infix, postfix);

    printf("The postfix expression is: %s\n", postfix);

    return 0;
}

void infixtopostfix(char source[], char target[])
{
    int i = 0, j = 0;
    char temp;

    top = -1;
    strcpy(target, "");

    while (source[i] != '\0')
    {
        if (source[i] == '(')
        {
            push(st, source[i]);
            i++;
        }

        else if (source[i] == ')')
        {
            while ((top != -1) && (st[top] != '('))
            {
                target[j] = pop(st);
                j++;
            }

            if (top == -1)
            {
                printf("Incorrect expression");
                exit(1);
            }

            temp = pop(st);
            i++;
        }

        else if (isdigit(source[i]) || isalpha(source[i]))
        {
            target[j] = source[i];
            j++;
            i++;
        }

        else if (source[i] == '+' || source[i] == '-' ||
                 source[i] == '*' || source[i] == '/' ||
                 source[i] == '%')
        {
            while ((top != -1) &&
                   (st[top] != '(') &&
                   (getpriority(st[top]) >= getpriority(source[i])))
            {
                target[j] = pop(st);
                j++;
            }

            push(st, source[i]);
            i++;
        }

        else if (source[i] == ' ')
        {
            i++;
        }

        else
        {
            printf("Incorrect expression");
            exit(1);
        }
    }

    while (top != -1)
    {
        if (st[top] == '(')
        {
            printf("Incorrect expression");
            exit(1);
        }

        target[j] = pop(st);
        j++;
    }

    target[j] = '\0';
}

int getpriority(char op)
{
    if (op == '*' || op == '/' || op == '%')
        return 1;

    else if (op == '+' || op == '-')
        return 0;

    return -1;
}

void push(char st[], char val)
{
    if (top == MAX - 1)
    {
        printf("Stack overflow");
        exit(1);
    }
    else
    {
        top++;
        st[top] = val;
    }
}

char pop(char st[])
{
    char val = ' ';

    if (top == -1)
    {
        printf("Stack underflow");
        exit(1);
    }
    else
    {
        val = st[top];
        top--;
    }

    return val;
}
