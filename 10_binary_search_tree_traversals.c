#include <stdio.h>
#include <stdlib.h>
int main() {
    struct node { int data; struct node *left, *right; };
    typedef struct node *NODE;
    NODE root = NULL;
    int ch, x;
    NODE insert(NODE r, int item) {
        if (r == NULL) {                              // empty spot: create node
            r = (NODE)malloc(sizeof(struct node));
            r->data = item; r->left = r->right = NULL;
        }
        else if (item < r->data) r->left  = insert(r->left, item);
        else if (item > r->data) r->right = insert(r->right, item);
        else printf("Duplicate ignored\n");
        return r;
    }
    void inorder(NODE r)   { if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); } }
    void preorder(NODE r)  { if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); } }
    void postorder(NODE r) { if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); } }
    while (1) {
        printf("\n1.Insert 2.Inorder 3.Preorder 4.Postorder 5.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Enter: "); scanf("%d", &x); root = insert(root, x); break;
            case 2: inorder(root); break;
            case 3: preorder(root); break;
            case 4: postorder(root); break;
            default: return 0;
        }
    }
}
