#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *head = NULL;
void insertEnd(int x) {
    struct Node *n, *p;
    n = (struct Node *)malloc(sizeof(struct Node));
    if (!n) {
        printf("Memory full\n");
        return;
    }
    n->data = x;
    n->next = NULL;
    if (!head) {
        head = n;
    } else {
        p = head;
        while (p->next) {
            p = p->next;
        }
        p->next = n;
    }
}
void deleteValue(int x) {
    struct Node *p = head, *q = NULL;
    while (p && p->data != x) {
        q = p;
        p = p->next;
    }
    if (!p) {
        printf("Not found\n");
        return;
    }
    if (q) {
        q->next = p->next;
    } else {
        head = p->next;
    }
    free(p);
    printf("Deleted\n");
}
void display(void) {
    struct Node *p = head;
    if (!p) {
        printf("List is empty\n");
    }
    while (p) {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}
int main(void) {
    int ch, x, n;
    do {
        printf("\n1.Insert at end 2.Delete value 3.Search 4.Display 5.Count "
               "0.Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) {
            return 0;
        }
        switch (ch) {
        case 1:
            printf("Value: ");
            scanf("%d", &x);
            insertEnd(x);
            break;
        case 2:
            printf("Value: ");
            scanf("%d", &x);
            deleteValue(x);
            break;
        case 3:
            printf("Value: ");
            scanf("%d", &x);
            n = 0;
            {
                struct Node *p = head;
                while (p && p->data != x) {
                    p = p->next;
                    n++;
                }
                if (p) {
                    printf("Found at position %d\n", n + 1);
                } else {
                    printf("Not found\n");
                }
            }
            break;
        case 4:
            display();
            break;
        case 5:
            n = 0;
            {
                struct Node *p = head;
                while (p) {
                    n++;
                    p = p->next;
                }
            }
            printf("Nodes: %d\n", n);
            break;
        }
    } while (ch != 0);
    return 0;
}
