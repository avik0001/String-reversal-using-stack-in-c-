#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push operation
void push(char ch) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = ch;
}

// Pop operation
char pop() {
    if (top == -1) {
        return '\0';
    }
    return stack[top--];
}

int main() {
    char str[MAX];
    printf("Enter a string: ");
    gets(str);   // (simple for student use)

    // Push all characters
    for (int i = 0; i < strlen(str); i++) {
        push(str[i]);
    }

    // Pop to reverse
    for (int i = 0; i < strlen(str); i++) {
        str[i] = pop();
    }

    printf("Reversed string: %s\n", str);

    return 0;
}