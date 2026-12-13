#include <stdio.h>
#include <ctype.h>
int main() {
    int st[20], top = -1, i, a, b, r;
    char p[20];
    void push(int x) { st[++top] = x; }
    int  pop()       { return st[top--]; }
    printf("Postfix: "); scanf("%s", p);
    for (i = 0; p[i]; i++) {
        if (isdigit(p[i])) push(p[i] - '0');         // digit -> push
        else {
            if (top < 1) { printf("Invalid expression\n"); return 0; }
            b = pop();                               // 2nd operand comes out FIRST
            a = pop();
            switch (p[i]) {
                case '+': r = a + b; break;
                case '-': r = a - b; break;
                case '*': r = a * b; break;
                case '/': r = a / b; break;
                case '%': r = a % b; break;
                default: printf("Invalid operator\n"); return 0;
            }
            push(r);                                 // push result back
        }
    }
    if (top != 0) printf("Invalid expression\n");    // exactly 1 value must remain
    else printf("Result = %d\n", pop());
    return 0;
}
