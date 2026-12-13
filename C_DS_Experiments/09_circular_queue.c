#include <stdio.h>
#define MAX 100
int main(void) {
    int q[MAX], f = -1, r = -1, ch, x, i;
    do {
        printf("\n1.Enqueue 2.Dequeue 3.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            if ((r + 1) % MAX == f) {
                printf("Overflow\n");
            } else {
                printf("Value: ");
                scanf("%d", &x);
                if (f == -1) {
                    f = 0;
                }
                r = (r + 1) % MAX;
                q[r] = x;
            }
        } else if (ch == 2) {
            if (f == -1) {
                printf("Underflow\n");
            } else {
                printf("Removed %d\n", q[f]);
                if (f == r) {
                    f = r = -1;
                } else {
                    f = (f + 1) % MAX;
                }
            }
        } else if (ch == 3) {
            if (f == -1) {
                printf("Empty\n");
            } else {
                i = f;
                while (1) {
                    printf("%d ", q[i]);
                    if (i == r) {
                        break;
                    }
                    i = (i + 1) % MAX;
                }
                printf("\n");
            }
        }
    } while (ch);
    return 0;
}
