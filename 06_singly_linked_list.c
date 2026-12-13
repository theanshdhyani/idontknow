#include <stdio.h>
#include <stdlib.h>
int main() {
    struct node { int data; struct node *next; };
    typedef struct node *NODE;
    NODE head = NULL;
    int ch, x, pos;
    void insert_pos(int item, int pos) {
        NODE t, p = head;
        int i;
        if (pos < 1) { printf("Invalid position\n"); return; }
        t = (NODE)malloc(sizeof(struct node));
        t->data = item;
        if (pos == 1) { t->next = head; head = t; return; }
        for (i = 1; i < pos - 1 && p != NULL; i++) p = p->next;  // go to (pos-1)th node
        if (p == NULL) { printf("Invalid position\n"); free(t); return; }
        t->next = p->next;               // 1st: new -> rest of list
        p->next = t;                     // 2nd: previous -> new
    }
    void delete_begin() {
        NODE t;
        if (head == NULL) { printf("List Empty\n"); return; }
        t = head; head = head->next;     // move head ahead, then free old one
        printf("Deleted: %d\n", t->data);
        free(t);
    }
    void display() {
        NODE p = head;
        if (p == NULL) { printf("List Empty\n"); return; }
        while (p != NULL) { printf("%d -> ", p->data); p = p->next; }
        printf("NULL\n");
    }
    while (1) {
        printf("\n1.Insert at pos 2.Delete first 3.Display 4.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Value, position: "); scanf("%d %d", &x, &pos);
                    insert_pos(x, pos); break;
            case 2: delete_begin(); break;
            case 3: display(); break;
            default: return 0;
        }
    }
}
