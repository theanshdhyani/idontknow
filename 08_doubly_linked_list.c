#include <stdio.h>
#include <stdlib.h>
int main() {
    struct node { int info; struct node *llink, *rlink; };
    typedef struct node *NODE;
    NODE head = NULL;
    int ch, x, pos;
    void insert_front(int item) {
        NODE t = (NODE)malloc(sizeof(struct node));
        t->info = item; t->llink = NULL; t->rlink = head;
        if (head != NULL) head->llink = t;   // old first node points back to new
        head = t;
    }
    void delete_pos(int pos) {
        NODE cur = head;
        int i;
        if (pos < 1) { printf("Position not found\n"); return; }
        for (i = 1; i < pos && cur != NULL; i++) cur = cur->rlink;
        if (cur == NULL) { printf("Position not found\n"); return; }
        if (cur->llink != NULL) cur->llink->rlink = cur->rlink; // left neighbour skips cur
        else head = cur->rlink;                                 // deleting first node
        if (cur->rlink != NULL) cur->rlink->llink = cur->llink; // right neighbour skips cur
        printf("Deleted: %d\n", cur->info);
        free(cur);
    }
    void display() {
        NODE p = head;
        if (p == NULL) { printf("List Empty\n"); return; }
        while (p != NULL) { printf("%d <=> ", p->info); p = p->rlink; }
        printf("NULL\n");
    }
    while (1) {
        printf("\n1.Insert front 2.Delete at pos 3.Display 4.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Enter: "); scanf("%d", &x); insert_front(x); break;
            case 2: printf("Position: "); scanf("%d", &pos); delete_pos(pos); break;
            case 3: display(); break;
            default: return 0;
        }
    }
}
