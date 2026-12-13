#include <stdio.h>
#define SIZE 5
int main() {
    int cq[SIZE], f = 0, r = -1, c = 0, ch;   // c = count of elements
    void insert() {
        int x;
        if (c == SIZE) printf("Queue Full\n");
        else {
            printf("Enter: "); scanf("%d", &x);
            r = (r + 1) % SIZE;          // wrap around
            cq[r] = x; c++;
        }
    }
    void del() {
        if (c == 0) printf("Queue Empty\n");
        else {
            printf("Deleted: %d\n", cq[f]);
            f = (f + 1) % SIZE;          // wrap around
            c--;
        }
    }
    void display() {
        int i, k = f;
        if (c == 0) printf("Queue Empty\n");
        else {
            for (i = 0; i < c; i++) { printf("%d ", cq[k]); k = (k + 1) % SIZE; }
            printf("\n");
        }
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
