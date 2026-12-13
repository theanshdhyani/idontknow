#include <stdio.h>
#define SIZE 5
int main() {
    int s[SIZE], top = -1, ch, x;
    void push(int item) {
        if (top == SIZE - 1) printf("Stack Overflow\n");   // full
        else s[++top] = item;                               // top++ THEN store
    }
    void pop() {
        if (top == -1) printf("Stack Underflow\n");         // empty
        else printf("Deleted: %d\n", s[top--]);             // read THEN top--
    }
    void display() {
        int i;
        if (top == -1) printf("Stack Empty\n");
        else for (i = top; i >= 0; i--) printf("%d\n", s[i]);
    }
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Enter: "); scanf("%d", &x); push(x); break;
            case 2: pop(); break;
            case 3: display(); break;
            default: return 0;
        }
    }
}
