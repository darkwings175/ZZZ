#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *add(struct Node *h, int x) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node)), *p;
    if (!n) {
        return h;
    }
    n->data = x;
    n->next = NULL;
    if (!h) {
        return n;
    }
    p = h;
    while (p->next) {
        p = p->next;
    }
    p->next = n;
    return h;
}
struct Node *readList(void) {
    struct Node *h = NULL;
    int n, x, i;
    printf("Number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        h = add(h, x);
    }
    return h;
}
void show(struct Node *h) {
    if (!h) {
        printf("(empty)");
    }
    while (h) {
        printf("%d -> ", h->data);
        h = h->next;
    }
    printf("NULL\n");
}
struct Node *copy(struct Node *h) {
    struct Node *r = NULL;
    while (h) {
        r = add(r, h->data);
        h = h->next;
    }
    return r;
}
struct Node *reverse(struct Node *h) {
    struct Node *p = NULL, *n;
    while (h) {
        n = h->next;
        h->next = p;
        p = h;
        h = n;
    }
    return p;
}
int main(void) {
    struct Node *a = NULL, *b = NULL, *c = NULL, *p;
    int ch, k, i, count;
    do {
        printf("\n1.Read list A 2.Copy A 3.Concatenate A+B 4.Split A at "
               "position 5.Reverse A "
               "6.Count A 7.Display A 0.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1:
            a = readList();
            break;
        case 2:
            b = copy(a);
            printf("Copy B: ");
            show(b);
            break;
        case 3:
            printf("Enter list B\n");
            b = readList();
            c = copy(a);
            p = c;
            while (p && p->next) {
                p = p->next;
            }
            if (p) {
                p->next = copy(b);
            } else {
                c = copy(b);
            }
            show(c);
            break;
        case 4:
            printf("Split after how many nodes? ");
            scanf("%d", &k);
            p = a;
            for (i = 1; p && i < k; i++) {
                p = p->next;
            }
            if (p) {
                b = p->next;
                p->next = NULL;
            } else {
                b = NULL;
            }
            printf("First: ");
            show(a);
            printf("Second: ");
            show(b);
            break;
        case 5:
            a = reverse(a);
            show(a);
            break;
        case 6:
            count = 0;
            for (p = a; p; p = p->next) {
                count++;
            }
            printf("Count: %d\n", count);
            break;
        case 7:
            show(a);
            break;
        }
    } while (ch);
    return 0;
}
