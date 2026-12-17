#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int isMatching(char a, char b)
{
    return (a == '(' && b == ')') ||
           (a == '{' && b == '}') ||
           (a == '[' && b == ']');
}

int main()
{
    char exp[MAX];
    int i, balanced = 1;

    printf("Enter an expression: ");
    scanf("%99s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(' ||
            exp[i] == '{' ||
            exp[i] == '[')
        {
            if (top == MAX - 1)
            {
                balanced = 0;
                break;
            }
            push(exp[i]);
        }
        else if (exp[i] == ')' ||
                 exp[i] == '}' ||
                 exp[i] == ']')
        {
            if (top == -1)
            {
                balanced = 0;
                break;
            }

            if (!isMatching(pop(), exp[i]))
            {
                balanced = 0;
                break;
            }
        }
    }

    if (top != -1)
        balanced = 0;

    if (balanced)
        printf("Balanced Parentheses");
    else
        printf("Not Balanced");

    return 0;
}
