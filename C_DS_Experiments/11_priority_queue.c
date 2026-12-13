#include <stdio.h>
#include <stdlib.h>
#define MAX 100
struct Item {
    int value, priority;
};
struct Node {
    int value, priority;
    struct Node *next;
};
void arrayMode(void) {
    struct Item a[MAX], x;
    int n = 0, ch, i, j;
    do {
        printf("\nArray PQ: 1.Insert 2.Delete highest priority 3.Display "
               "0.Back\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            if (n == MAX) {
                printf("Full\n");
            } else {
                printf("Value and priority: ");
                scanf("%d%d", &x.value, &x.priority);
                a[n++] = x;
            }
        } else if (ch == 2) {
            if (!n) {
                printf("Empty\n");
            } else {
                j = 0;
                for (i = 1; i < n; i++) {
                    if (a[i].priority < a[j].priority) {
                        j = i;
                    }
                }
                printf("Removed %d (priority %d)\n", a[j].value, a[j].priority);
                for (i = j; i < n - 1; i++) {
                    a[i] = a[i + 1];
                }
                n--;
            }
        } else if (ch == 3) {
            for (i = 0; i < n; i++) {
                printf("%d[p=%d] ", a[i].value, a[i].priority);
            }
        }
    } while (ch);
}
void listMode(void) {
    struct Node *h = NULL, *p, *q, *n;
    int ch, x, pr;
    do {
        printf("\nList PQ: 1.Insert 2.Delete highest priority 3.Display "
               "0.Back\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Value and priority: ");
            scanf("%d%d", &x, &pr);
            n = (struct Node *)malloc(sizeof(struct Node));
            n->value = x;
            n->priority = pr;
            n->next = NULL;
            if (!h || pr < h->priority) {
                n->next = h;
                h = n;
            } else {
                p = h;
                while (p->next && p->next->priority <= pr) {
                    p = p->next;
                }
                n->next = p->next;
                p->next = n;
            }
        } else if (ch == 2) {
            if (!h) {
                printf("Empty\n");
            } else {
                p = h;
                h = h->next;
                printf("Removed %d (priority %d)\n", p->value, p->priority);
                free(p);
            }
        } else if (ch == 3) {
            for (q = h; q; q = q->next) {
                printf("%d[p=%d] ", q->value, q->priority);
            }
            printf("\n");
        }
    } while (ch);
}
int main(void) {
    int ch;
    do {
        printf("\n1.Array priority queue 2.Linked-list priority queue "
               "0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            arrayMode();
        } else if (ch == 2) {
            listMode();
        }
    } while (ch);
    return 0;
}
