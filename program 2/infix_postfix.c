#include <stdio.h>
#include <string.h>
#define MAX 100

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}
int main(void) {
    char infix[MAX], postfix[MAX], stack[MAX];
    int top = -1, i = 0, j = 0;
    printf("Enter a valid infix expression: ");
    if (scanf("%99s", infix) != 1) return 0;
    while (infix[i] != '\0') {
        char c = infix[i++];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
            postfix[j++] = c;
        else if (c == '(') stack[++top] = c;
        else if (c == ')') {
            while (top != -1 && stack[top] != '(') postfix[j++] = stack[top--];
            if (top == -1) { printf("Invalid expression\n"); return 1; }
            top--;
        } else if (precedence(c)) {
            while (top != -1 && stack[top] != '(' && precedence(stack[top]) >= precedence(c))
                postfix[j++] = stack[top--];
            stack[++top] = c;
        } else { printf("Invalid expression\n"); return 1; }
    }
    while (top != -1) {
        if (stack[top] == '(') { printf("Invalid expression\n"); return 1; }
        postfix[j++] = stack[top--];
    }
    postfix[j] = '\0';
    printf("\nPostfix expression is:\n%s\n", postfix);
    return 0;
}
