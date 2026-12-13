#include <stdio.h>
#include <stdlib.h>
struct Node {
    int x;
    struct Node *l, *r;
};
struct Node *build(void) {
    int x;
    struct Node *n;
    printf("Node value (-1 for NULL): ");
    scanf("%d", &x);
    if (x == -1) {
        return NULL;
    }
    n = (struct Node *)malloc(sizeof(struct Node));
    n->x = x;
    printf("Left of %d\n", x);
    n->l = build();
    printf("Right of %d\n", x);
    n->r = build();
    return n;
}
struct Node *copy(struct Node *n) {
    struct Node *r;
    if (!n) {
        return NULL;
    }
    r = (struct Node *)malloc(sizeof(struct Node));
    r->x = n->x;
    r->l = copy(n->l);
    r->r = copy(n->r);
    return r;
}
struct Node *mirror(struct Node *n) {
    struct Node *t;
    if (n) {
        mirror(n->l);
        mirror(n->r);
        t = n->l;
        n->l = n->r;
        n->r = t;
    }
    return n;
}
int count(struct Node *n) {
    return n ? 1 + count(n->l) + count(n->r) : 0;
}
int leaves(struct Node *n) {
    if (!n) {
        return 0;
    }
    if (!n->l && !n->r) {
        return 1;
    }
    return leaves(n->l) + leaves(n->r);
}
void pre(struct Node *n) {
    if (n) {
        printf("%d ", n->x);
        pre(n->l);
        pre(n->r);
    }
}
int main(void) {
    struct Node *root = NULL, *cp = NULL;
    int ch;
    do {
        printf("\n1.Build 2.Copy 3.Mirror tree 4.Count nodes 5.Count leaves "
               "6.Display preorder "
               "0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            root = build();
        } else if (ch == 2) {
            cp = copy(root);
            printf("Copied tree preorder: ");
            pre(cp);
            printf("\n");
        } else if (ch == 3) {
            root = mirror(root);
            printf("Mirrored preorder: ");
            pre(root);
            printf("\n");
        } else if (ch == 4) {
            printf("Nodes: %d\n", count(root));
        } else if (ch == 5) {
            printf("Leaves: %d\n", leaves(root));
        } else if (ch == 6) {
            pre(root);
            printf("\n");
        }
    } while (ch);
    return 0;
}
