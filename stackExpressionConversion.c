
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX 100

// ---------------- STACK FOR STRINGS ---------------- //
char stack[MAX][MAX];
int top = -1;

void push(char *str) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    strcpy(stack[++top], str);
}

char* pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        exit(1);
    }
    return stack[top--];
}

// ---------------- Infix to Postfix ---------------- //
int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return -1;
}

void infixToPostfix(char infix[]) {
    char result[MAX], st[MAX];
    int i, j = 0, k = -1;

    for (i = 0; infix[i]; i++) {
        char c = infix[i];

        if (isalnum(c)) {
            result[j++] = c;
        }
        else if (c == '(') {
            st[++k] = c;
        }
        else if (c == ')') {
            while (k >= 0 && st[k] != '(')
                result[j++] = st[k--];
            k--;
        }
        else {
            while (k >= 0 && precedence(st[k]) >= precedence(c))
                result[j++] = st[k--];
            st[++k] = c;
        }
    }

    while (k >= 0) result[j++] = st[k--];
    result[j] = '\0';

    printf("Postfix: %s\n", result);
}

// ---------------- Infix to Prefix ---------------- //
void reverse(char *exp) {
    int n = strlen(exp);
    for (int i = 0; i < n/2; i++) {
        char temp = exp[i];
        exp[i] = exp[n-i-1];
        exp[n-i-1] = temp;
    }
}

void infixToPrefix(char infix[]) {
    char exp[MAX], st[MAX], result[MAX];
    strcpy(exp, infix);
    reverse(exp);

    for (int i = 0; exp[i]; i++) {
        if (exp[i] == '(') exp[i] = ')';
        else if (exp[i] == ')') exp[i] = '(';
    }

    char temp[MAX]; int i, j = 0, k = -1;
    for (i = 0; exp[i]; i++) {
        char c = exp[i];

        if (isalnum(c)) temp[j++] = c;
        else if (c == '(') st[++k] = c;
        else if (c == ')') {
            while (k >= 0 && st[k] != '(')
                temp[j++] = st[k--];
            k--;
        }
        else {
            while (k >= 0 && precedence(st[k]) > precedence(c))
                temp[j++] = st[k--];
            st[++k] = c;
        }
    }

    while (k >= 0) temp[j++] = st[k--];
    temp[j] = '\0';
    reverse(temp);

    printf("Prefix: %s\n", temp);
}

// ---------------- Postfix to Infix ---------------- //
void postfixToInfix(char postfix[]) {
    char op1[MAX], op2[MAX], temp[MAX];
    for (int i = 0; postfix[i]; i++) {
        char c = postfix[i];

        if (isalnum(c)) {
            char str[2] = {c, '\0'};
            push(str);
        }
        else {
            strcpy(op2, pop());
            strcpy(op1, pop());
            sprintf(temp, "(%s%c%s)", op1, c, op2);
            push(temp);
        }
    }
    printf("Infix: %s\n", pop());
}

// ---------------- Postfix to Prefix ---------------- //
void postfixToPrefix(char postfix[]) {
    char op1[MAX], op2[MAX], temp[MAX];
    for (int i = 0; postfix[i]; i++) {
        char c = postfix[i];

        if (isalnum(c)) {
            char str[2] = {c, '\0'};
            push(str);
        }
        else {
            strcpy(op2, pop());
            strcpy(op1, pop());
            sprintf(temp, "%c%s%s", c, op1, op2);
            push(temp);
        }
    }
    printf("Prefix: %s\n", pop());
}

// ---------------- Prefix to Infix ---------------- //
void prefixToInfix(char prefix[]) {
    char op1[MAX], op2[MAX], temp[MAX];
    int n = strlen(prefix);

    for (int i = n - 1; i >= 0; i--) {
        char c = prefix[i];

        if (isalnum(c)) {
            char str[2] = {c, '\0'};
            push(str);
        }
        else {
            strcpy(op1, pop());
            strcpy(op2, pop());
            sprintf(temp, "(%s%c%s)", op1, c, op2);
            push(temp);
        }
    }
    printf("Infix: %s\n", pop());
}

// ---------------- Prefix to Postfix ---------------- //
void prefixToPostfix(char prefix[]) {
    char op1[MAX], op2[MAX], temp[MAX];
    int n = strlen(prefix);

    for (int i = n - 1; i >= 0; i--) {
        char c = prefix[i];

        if (isalnum(c)) {
            char str[2] = {c, '\0'};
            push(str);
        }
        else {
            strcpy(op1, pop());
            strcpy(op2, pop());
            sprintf(temp, "%s%s%c", op1, op2, c);
            push(temp);
        }
    }
    printf("Postfix: %s\n", pop());
}

// ---------------- MAIN ---------------- //
int main() {
    char expr[MAX];
    int choice;

    while (1) {
        printf("\n=== Expression Conversion Menu ===\n");
        printf("1. Prefix to Postfix\n");
        printf("2. Prefix to Infix\n");
        printf("3. Postfix to Prefix\n");
        printf("4. Postfix to Infix\n");
        printf("5. Infix to Postfix\n");
        printf("6. Infix to Prefix\n");
        printf("7. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 7) break;

        printf("Enter Expression: ");
        scanf("%s", expr);

        switch (choice) {
            case 1: prefixToPostfix(expr); break;
            case 2: prefixToInfix(expr); break;
            case 3: postfixToPrefix(expr); break;
            case 4: postfixToInfix(expr); break;
            case 5: infixToPostfix(expr); break;
            case 6: infixToPrefix(expr); break;
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
