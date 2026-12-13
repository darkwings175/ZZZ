#include <stdio.h>
#define MAX 100
int main(void) {
    int q[MAX], f = 0, r = -1, ch, x, i;
    do {
        printf("\n1.Enqueue 2.Dequeue 3.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            if (r == MAX - 1) {
                printf("Overflow\n");
            } else {
                printf("Value: ");
                scanf("%d", &x);
                q[++r] = x;
            }
        } else if (ch == 2) {
            if (f > r) {
                printf("Underflow\n");
            } else {
                printf("Removed %d\n", q[f++]);
                if (f > r) {
                    f = 0;
                    r = -1;
                }
            }
        } else if (ch == 3) {
            if (f > r) {
                printf("Empty\n");
            } else {
                for (i = f; i <= r; i++) {
                    printf("%d ", q[i]);
                }
            }
            printf("\n");
        }
    } while (ch);
    return 0;
}
