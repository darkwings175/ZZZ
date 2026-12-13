#include <stdio.h>
#include <stdlib.h>
struct Term {
    int coef, exp;
    struct Term *next;
};
void insert(struct Term **h, int c, int e) {
    struct Term *p = *h, *q = NULL, *n;
    if (c == 0) {
        return;
    }
    while (p && p->exp > e) {
        q = p;
        p = p->next;
    }
    if (p && p->exp == e) {
        p->coef += c;
        return;
    }
    n = (struct Term *)malloc(sizeof(struct Term));
    n->coef = c;
    n->exp = e;
    n->next = p;
    if (q) {
        q->next = n;
    } else {
        *h = n;
    }
}
struct Term *readPoly(void) {
    struct Term *h = NULL;
    int n, c, e, i;
    printf("Number of terms: ");
    scanf("%d", &n);
    printf("Enter coefficient exponent pairs:\n");
    for (i = 0; i < n; i++) {
        scanf("%d%d", &c, &e);
        insert(&h, c, e);
    }
    return h;
}
struct Term *combine(struct Term *a, struct Term *b, int sign) {
    struct Term *r = NULL;
    while (a) {
        insert(&r, a->coef, a->exp);
        a = a->next;
    }
    while (b) {
        insert(&r, sign * b->coef, b->exp);
        b = b->next;
    }
    return r;
}
void show(struct Term *p) {
    if (!p) {
        printf("0");
        return;
    }
    while (p) {
        printf("%+d*x^%d", p->coef, p->exp);
        p = p->next;
    }
    printf("\n");
}
int main(void) {
    struct Term *a, *b, *r;
    int ch;
    do {
        printf("\n1.Add 2.Subtract (A-B) 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1 || ch == 2) {
            printf("Polynomial A\n");
            a = readPoly();
            printf("Polynomial B\n");
            b = readPoly();
            r = combine(a, b, ch == 1 ? 1 : -1);
            printf("Result: ");
            show(r);
        }
    } while (ch);
    return 0;
}
