#include <stdio.h>
#define SZ 100
int main() {
    int a[SZ] = {0};                     // 0 means "empty slot"
    int n, x, i;
    void insert(int item) {
        int c = 0;                       // start at root (index 0)
        while (c < SZ && a[c] != 0)      // walk down until an empty slot
            c = (item < a[c]) ? 2*c + 1 : 2*c + 2;   // left child : right child
        if (c >= SZ) { printf("Array full\n"); return; }
        a[c] = item;
    }
    printf("How many nodes: "); scanf("%d", &n);
    printf("Enter %d (non-zero) values: ", n);
    for (i = 0; i < n; i++) { scanf("%d", &x); insert(x); }
    printf("Binary tree (index => value):\n");
    for (i = 0; i < SZ; i++)
        if (a[i] != 0) printf("a[%d] => %d\n", i, a[i]);
    return 0;
}
