#include <stdio.h>
#include <stdlib.h>
struct Node {
    int x;
    struct Node *l, *r;
};
struct Node *insert(struct Node *n, int x) {
    if (!n) {
        n = (struct Node *)malloc(sizeof(struct Node));
        n->x = x;
        n->l = n->r = NULL;
    } else if (x < n->x) {
        n->l = insert(n->l, x);
    } else if (x > n->x) {
        n->r = insert(n->r, x);
    }
    return n;
}
struct Node *del(struct Node *n, int x) {
    struct Node *t, *p;
    if (!n) {
        return NULL;
    }
    if (x < n->x) {
        n->l = del(n->l, x);
    } else if (x > n->x) {
        n->r = del(n->r, x);
    } else if (!n->l) {
        t = n->r;
        free(n);
        return t;
    } else if (!n->r) {
        t = n->l;
        free(n);
        return t;
    } else {
        p = n->r;
        while (p->l) {
            p = p->l;
        }
        n->x = p->x;
        n->r = del(n->r, p->x);
    }
    return n;
}
void inorder(struct Node *n) {
    if (n) {
        inorder(n->l);
        printf("%d ", n->x);
        inorder(n->r);
    }
}
int main(void) {
    struct Node *root = NULL, *p;
    int ch, x;
    do {
        printf("\n1.Insert 2.Search 3.Delete 4.Inorder 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            scanf("%d", &x);
            root = insert(root, x);
        } else if (ch == 2) {
            scanf("%d", &x);
            p = root;
            while (p && p->x != x) {
                p = x < p->x ? p->l : p->r;
            }
            printf(p ? "Found\n" : "Not found\n");
        } else if (ch == 3) {
            scanf("%d", &x);
            root = del(root, x);
        } else if (ch == 4) {
            inorder(root);
            printf("\n");
        }
    } while (ch);
    return 0;
}
