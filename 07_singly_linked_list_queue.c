#include <stdio.h>
#include <stdlib.h>
int main() {
    struct node { int data; struct node *next; };
    typedef struct node *NODE;
    NODE head = NULL;
    int ch, x;
    void insert_begin(int item) {        // ENQUEUE (new item at front)
        NODE t = (NODE)malloc(sizeof(struct node));
        t->data = item; t->next = head; head = t;
    }
    void delete_last() {                 // DEQUEUE (oldest item at the end)
        NODE p = head, prev = NULL;
        if (head == NULL) { printf("Queue Empty\n"); return; }
        while (p->next != NULL) { prev = p; p = p->next; }  // stop at last node
        if (prev == NULL) head = NULL;   // only one node
        else prev->next = NULL;          // detach last node
        printf("Deleted: %d\n", p->data);
        free(p);
    }
    void display() {
        NODE p = head;
        if (p == NULL) { printf("Queue Empty\n"); return; }
        while (p != NULL) { printf("%d -> ", p->data); p = p->next; }
        printf("NULL\n");
    }
    while (1) {
        printf("\n1.Insert first 2.Delete last 3.Display 4.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Enter: "); scanf("%d", &x); insert_begin(x); break;
            case 2: delete_last(); break;
            case 3: display(); break;
            default: return 0;
        }
    }
}
