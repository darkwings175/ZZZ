#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node *create(void) {
    int x;
    struct Node *n;
    printf("Value (-1 for no node): ");
    scanf("%d", &x);
    if (x == -1) {
        return NULL;
    }
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = x;
    printf("Left child of %d\n", x);
    n->left = create();
    printf("Right child of %d\n", x);
    n->right = create();
    return n;
}
void preorder(struct Node *n) {
    if (n) {
        printf("%d ", n->data);
        preorder(n->left);
        preorder(n->right);
    }
}
int main(void) {
    struct Node *root = NULL;
    int ch;
    do {
        printf("\n1.Create/replace tree 2.Preorder display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            root = create();
        } else if (ch == 2) {
            preorder(root);
            printf("\n");
        }
    } while (ch);
    return 0;
}
