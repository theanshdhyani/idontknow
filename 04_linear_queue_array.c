#include <stdio.h>
#define SIZE 5
int main() {
    int q[SIZE], f = 0, r = 0, ch;     // f = front, r = rear (next free slot)
    void insert() {
        int x;
        if (r == SIZE) printf("Queue Full\n");
        else { printf("Enter: "); scanf("%d", &x); q[r++] = x; }   // add at rear
    }
    void del() {
        if (f == r) printf("Queue Empty\n");
        else printf("Deleted: %d\n", q[f++]);                      // remove at front
    }
    void display() {
        int i;
        if (f == r) printf("Queue Empty\n");
        else { for (i = f; i < r; i++) printf("%d ", q[i]); printf("\n"); }
    }
    while (1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insert(); break;
            case 2: del(); break;
            case 3: display(); break;
            default: return 0;
        }
    }
}
