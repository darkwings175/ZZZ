#include <stdio.h>
#include <stdlib.h>
#define SIZE 11
#define EMPTY -99999
struct Node {
    int key;
    struct Node *next;
};
int hash(int x) {
    int h = x % SIZE;
    return h < 0 ? h + SIZE : h;
}
int main(void) {
    int linear[SIZE], quad[SIZE], ch, x, i, h, pos, found;
    struct Node *chain[SIZE], *p, *n;
    for (i = 0; i < SIZE; i++) {
        linear[i] = quad[i] = EMPTY;
        chain[i] = NULL;
    }
    do {
        printf("\n1.Insert key 2.Search key 3.Display tables 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Key: ");
            scanf("%d", &x);
            h = hash(x);
            pos = -1;
            for (i = 0; i < SIZE; i++) {
                int j = (h + i) % SIZE;
                if (linear[j] == EMPTY) {
                    linear[j] = x;
                    break;
                }
            }
            for (i = 0; i < SIZE; i++) {
                int j = (h + i * i) % SIZE;
                if (quad[j] == EMPTY) {
                    quad[j] = x;
                    break;
                }
            }
            n = (struct Node *)malloc(sizeof(struct Node));
            n->key = x;
            n->next = chain[h];
            chain[h] = n;
            printf("Inserted where possible (linear/quadratic may fill).\n");
        } else if (ch == 2) {
            printf("Key: ");
            scanf("%d", &x);
            h = hash(x);
            found = 0;
            for (i = 0; i < SIZE; i++) {
                pos = (h + i) % SIZE;
                if (linear[pos] == EMPTY) {
                    break;
                }
                if (linear[pos] == x) {
                    found = 1;
                    break;
                }
            }
            printf("Linear probing: %s\n", found ? "Found" : "Not found");
            found = 0;
            for (i = 0; i < SIZE; i++) {
                pos = (h + i * i) % SIZE;
                if (quad[pos] == EMPTY) {
                    break;
                }
                if (quad[pos] == x) {
                    found = 1;
                    break;
                }
            }
            printf("Quadratic probing: %s\n", found ? "Found" : "Not found");
            found = 0;
            for (p = chain[h]; p; p = p->next) {
                if (p->key == x) {
                    found = 1;
                }
            }
            printf("Chaining: %s\n", found ? "Found" : "Not found");
        } else if (ch == 3) {
            printf("Index Linear Quadratic Chain\n");
            for (i = 0; i < SIZE; i++) {
                printf("%5d %6d %9d ", i, linear[i], quad[i]);
                for (p = chain[i]; p; p = p->next) {
                    printf("%d->", p->key);
                }
                printf("NULL\n");
            }
        }
    } while (ch);
    return 0;
}
