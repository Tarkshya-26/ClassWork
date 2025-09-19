#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

typedef struct {
    char data[MAX];
    int top;
} Stack;

void push(Stack *s, char c) {
    if (s->top < MAX - 1)
        s->data[++(s->top)] = c;
}

char pop(Stack *s) {
    if (s->top >= 0)
        return s->data[(s->top)--];
    return '\0';
}

char peek(Stack *s) {
    if (s->top >= 0)
        return s->data[s->top];
    return '\0';
}

int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

int isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

void infixToPostfix(char *infix, char *postfix) {
    Stack s;
    s.top = -1;
    int i = 0, k = 0;
    char c;
    while ((c = infix[i++]) != '\0') {
        if (isalnum(c)) {
            postfix[k++] = c;
        } else if (c == '(') {
            push(&s, c);
        } else if (c == ')') {
            while (s.top != -1 && peek(&s) != '(')
                postfix[k++] = pop(&s);
            pop(&s);
        } else if (isOperator(c)) {
            while (s.top != -1 && precedence(peek(&s)) >= precedence(c)) {
                if (c == '^' && peek(&s) == '^') break;
                postfix[k++] = pop(&s);
            }
            push(&s, c);
        }
    }
    while (s.top != -1)
        postfix[k++] = pop(&s);
    postfix[k] = '\0';
}

int main() {
    char infix[MAX], postfix[MAX];
    printf("Enter infix expression: ");
    fgets(infix, MAX, stdin);
    infix[strcspn(infix, "\n")] = 0;
    infixToPostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);
    return 0;
}