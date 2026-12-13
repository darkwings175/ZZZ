#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *l, *r;
};
struct Node *build(void) {
    int x;
    struct Node *n;
    scanf("%d", &x);
    if (x == -1) {
        return NULL;
    }
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = x;
    printf("Left of %d (-1 for none): ", x);
    n->l = build();
    printf("Right of %d (-1 for none): ", x);
    n->r = build();
    return n;
}
void pre(struct Node *n) {
    if (n) {
        printf("%d ", n->data);
        pre(n->l);
        pre(n->r);
    }
}
void in(struct Node *n) {
    if (n) {
        in(n->l);
        printf("%d ", n->data);
        in(n->r);
    }
}
void post(struct Node *n) {
    if (n) {
        post(n->l);
        post(n->r);
        printf("%d ", n->data);
    }
}
int main(void) {
    struct Node *root;
    printf("Root value (-1 for empty): ");
    root = build();
    printf("Preorder: ");
    pre(root);
    printf("\nInorder: ");
    in(root);
    printf("\nPostorder: ");
    post(root);
    printf("\n");
    return 0;
}
