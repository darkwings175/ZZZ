#include <stdio.h>
#define MAX 100
int main(void) {
    int q[MAX], f = -1, r = -1, ch, x, i;
    do {
        printf("\n1.Insert front 2.Insert rear 3.Delete front 4.Delete rear "
               "5.Display "
               "0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1 || ch == 2) {
            if ((f == 0 && r == MAX - 1) || (f == r + 1)) {
                printf("Overflow\n");
            } else {
                printf("Value: ");
                scanf("%d", &x);
                if (f == -1) {
                    f = r = 0;
                } else if (ch == 1) {
                    f = (f + MAX - 1) % MAX;
                } else {
                    r = (r + 1) % MAX;
                }
                q[ch == 1 ? f : r] = x;
            }
        } else if (ch == 3 || ch == 4) {
            if (f == -1) {
                printf("Underflow\n");
            } else {
                printf("Removed %d\n", q[ch == 3 ? f : r]);
                if (f == r) {
                    f = r = -1;
                } else if (ch == 3) {
                    f = (f + 1) % MAX;
                } else {
                    r = (r + MAX - 1) % MAX;
                }
            }
        } else if (ch == 5) {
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
