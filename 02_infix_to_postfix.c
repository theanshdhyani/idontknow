#include <stdio.h>
#include <ctype.h>
int main() {
    char st[50], in[50], post[50], c;
    int top = -1, i, j = 0;
    void push(char ch) { st[++top] = ch; }
    char pop()         { return st[top--]; }
    int prec(char ch) {                  // higher number = higher priority
        if (ch == '^') return 3;
        if (ch == '*' || ch == '/') return 2;
        if (ch == '+' || ch == '-') return 1;
        return 0;                        // '(' and '#'
    }
    printf("Infix: "); scanf("%s", in);
    push('#');                           // sentinel: stack never empty
    for (i = 0; in[i]; i++) {
        c = in[i];
        if (isalnum(c)) post[j++] = c;               // operand -> output
        else if (c == '(') push(c);                  // '(' -> push
        else if (c == ')') {                         // ')' -> pop till '('
            while (st[top] != '(') post[j++] = pop();
            pop();                                   // throw away '('
        }
        else {                                       // operator
            while (prec(st[top]) >= prec(c)) post[j++] = pop();
            push(c);
        }
    }
    while (st[top] != '#') post[j++] = pop();        // empty the stack
    post[j] = '\0';
    printf("Postfix: %s\n", post);
    return 0;
}
